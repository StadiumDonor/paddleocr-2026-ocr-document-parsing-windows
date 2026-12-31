<p align="center"><img src="screenshots/logo.png" alt="PaddleOCR 2026 logo" width="96"></p>
<h1 align="center">PaddleOCR 2026</h1>
<p align="center">Turns images and PDFs into structured Markdown or JSON: PP-OCRv6 text recognition in 50 languages, PaddleOCR-VL 1.8 document parsing, PP-StructureV3 layout and table extraction, plus an MCP server for agents</p>
<p align="center"><b>PaddleOCR 2026 3.8.0 — free download for Windows 10 and Windows 11 (full version, offline installer, x64)</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-Apache--2.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-3.8.0-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_paddleocr-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

PaddleOCR is an Apache-2.0 Python toolkit from PaddlePaddle that reads text from images and turns whole PDF pages into structured Markdown or JSON. On 30 December 2026 the repository at github.com/PaddlePaddle/PaddleOCR had 95,178 stars, 11,862 forks and 362 open issues, was created on 8 May 2020, and was last pushed on 3 December 2026. The latest PyPI release is paddleocr 3.8.0, uploaded on 3 December 2026, and the matching GitHub release is v3.8.0 the same day.

Three pipelines sit under one command line. PP-OCRv6 does text detection and recognition and covers 50 languages with a single model, in tiny (1.5M), small (7.7M) and medium (34.5M) sizes. PP-StructureV3 returns layout elements, tables, formulas and reading order with cell-level coordinates. PaddleOCR-VL-1.8 is a 0.9B vision-language model that parses a page into Markdown, and it is the default document parser since 3.8.0, scoring 97.44% on OmniDocBench v1.6.

Installation on Windows is the ordinary Python route: pip install paddleocr, or paddleocr[all], with paddlepaddle 3.2.0 as the inference engine and an optional Transformers backend. The project also ships an MCP server with the tools ocr, pp_structurev3 and paddleocr_vl, so Claude Desktop, VS Code and Cursor can call the parser directly. This page covers the Windows setup, the CLI, the models, the MCP mode and two frames taken from the project's own demo animations.

## Screenshots

![PP-OCRv5 demo page on printed and handwritten mixed Chinese text with detection boxes and recognized text drawn over the lines](screenshots/paddleocr-2026-1.jpg)

![PaddleOCR-VL demo parsing a certificate into structured Markdown with layout blocks and recognized fields](screenshots/paddleocr-2026-2.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_paddleocr-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **PP-OCRv6 text recognition:** One unified model covers Chinese, English, Japanese and 46 Latin-script languages, 50 in total, without swapping models per document. The medium tier reports +4.6% detection and +5.1% recognition over PP-OCRv5_server with 34.5M parameters, and the project lists 0.13 s per image on an A100 and a 5.2x CPU speed-up with OpenVINO.
- **Three model sizes for edge, mobile and server:** tiny at 1.5M parameters, small at 7.7M and medium at 34.5M. On Apple M4 the tiny tier runs 6.1x faster than the previous generation according to the release notes. Specialised scenarios were tuned too: digital displays, dot-matrix text, tire prints and industrial labels.
- **PaddleOCR-VL-1.8 document parsing:** A 0.9B vision-language model that combines a NaViT-style dynamic resolution encoder with ERNIE-4.5-0.3B. It is the default doc_parser pipeline in 3.8.0, scores 97.44% on OmniDocBench v1.6 and 91.02% on MDPBench, and outputs Markdown or JSON for text, tables, formulas and charts.
- **PP-DocLayoutV4 layout without a second model:** The layout stage predicts quadrilateral boxes for skewed and curled pages, fixes reading order and estimates page deformation for automatic rectification in the same forward pass, so no extra model call is needed.
- **Long-tail and minority script coverage:** Rare Chinese character accuracy went from 47.92% to 98.91%. VL-1.8 averages 86.8% on CMLOCRBench across eight ethnic-minority scripts (Tibetan, Uyghur, Kazakh, Mongolian, Zhuang, Bai, Yi, Korean) and is the first document parser with native support for traditional Mongolian and Liangshan Standard Yi.
- **PP-StructureV3 with cell coordinates:** Converts a page into Markdown or JSON and keeps finer coordinates than the VL pipeline: table cell boxes, text line boxes and element order. It is the right choice when downstream code needs to know where a value sits on the page, not just its text.
- **MCP server for coding agents:** Built on FastMCP v2 with three tools: ocr, pp_structurev3 and paddleocr_vl. It can run inference locally, call the official PaddleOCR API, go through Baidu Qianfan, or hit your own self-hosted service. The docs show it feeding Claude Desktop, Notion and VS Code.
- **Office documents to Markdown and back to DOCX:** Since 3.5.0 the doc2md dependency group turns Word, Excel and PowerPoint files into Markdown, and PaddleOCR-VL, PP-StructureV3 and PP-DocTranslation can export parsed results back to DOCX for editing in Word.
- **Swappable inference backends:** The same code runs on paddle static graph, paddle dynamic graph or Transformers: pass engine="paddle" or engine="transformers" on the CLI or in Python. Twenty major models support the Transformers backend, so PaddlePaddle is not always required.
- **PaddleOCR.js in the browser:** An official browser SDK that runs PP-OCRv5 inference directly in the page, released with 3.5.0, for web forms and front-end demos that cannot send images to a server.
- **Modular install by capability:** pip install paddleocr gives general OCR and document preprocessing. Extra groups add what you need: doc-parser for PP-StructureV3, ie for PP-ChatOCRv4 key information extraction, trans for PP-DocTranslation, doc2md for Office conversion, all for everything.
- **Deployment beyond Python:** C++ local deployment has feature parity with the Python code on Linux and Windows, ONNX and ONNX Runtime inference are supported, CUDA 12 works with Paddle Inference, and the serving path exposes HTTP endpoints that any language can call.

## What's new in 3.8.0

- **PP-OCRv6 text recognition**
- **Three model sizes for edge, mobile and server**
- **PaddleOCR-VL-1.8 document parsing**
- **PP-DocLayoutV4 layout without a second model**

## How to install

1. Create a Python 3.9 or newer environment on Windows 10 or 11. Install the engine first: python -m pip install paddlepaddle==3.2.0 -i https://www.paddlepaddle.org.cn/packages/stable/cpu/ for CPU, or the matching paddlepaddle-gpu wheel for CUDA. Then run python -m pip install "paddleocr[all]" for every capability, or plain paddleocr for text recognition only.
2. Run the OCR pipeline from a terminal: paddleocr ocr -i .\page.png --use_doc_orientation_classify False --use_doc_unwarping False --use_textline_orientation False --engine paddle. The command prints recognized lines with scores and writes overlay images and JSON into the output folder.
3. Swap the pipeline for document work. paddleocr pp_structurev3 -i .\page.png returns layout, tables, formulas and reading order, while paddleocr doc_parser -i .\page.png --pipeline_version v1.8 runs the PaddleOCR-VL-1.8 model and produces Markdown.
4. In Python the same pipelines are objects: PaddleOCR() for text, PPStructureV3() for layout, PaddleOCRVL(pipeline_version="v1.8") for the VLM parser. Call predict() on a path, then save_to_markdown(), save_to_json(), save_to_img() or save_to_docx() on each result.
5. Point the models at a local mirror if downloads stall: set PaddleX to fetch from ModelScope, AIStudio or HuggingFace. Model files are cached in the user directory, so later runs work offline.
6. For agents, start the MCP server from the mcp_server folder and register it in Claude Desktop, VS Code, Cursor or Cline. The agent then calls ocr, pp_structurev3 or paddleocr_vl with a path or URL and gets text or Markdown back.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, 64-bit; Linux and macOS are supported with the same package, and the C++ deployment path covers Linux and Windows | Windows 11 x64 with PowerShell 7 or Windows Terminal |
| Python | Python 3.9 or newer for the paddleocr package and every optional dependency group; wheels exist for 3.9 through 3.13 | Python 3.10 to 3.12 in a fresh virtual environment |
| Inference engine | PaddlePaddle 3.0 or newer (3.2.0 is current) from the Paddle package index, or Hugging Face Transformers 5.8.0 or newer with engine="transformers" | paddlepaddle==3.2.0 for CPU, paddlepaddle-gpu for CUDA 11.8 or 12 coverage |
| CPU | Text recognition runs on any x64 CPU; the PP-OCRv6 tiny model is 1.5M parameters and small enough for a laptop | 4 cores or more; OpenVINO gives a 5.2x speed-up reported by the project |
| GPU | NVIDIA GPU optional; PaddleOCR-VL needs one for comfortable speed, and the C++ and serving paths support CUDA 12 | NVIDIA GPU with 8 GB VRAM or more for PaddleOCR-VL-1.8, RTX 50 series supported since 3.2.0 |
| Memory (RAM) | General OCR fits in 2 GB; PP-StructureV3 and PaddleOCR-VL load several models at once | 16 GB for document parsing, 8 GB for text recognition only |
| Disk space | The package itself is small, models download on first use from HuggingFace, ModelScope or AIStudio | 5 GB free for the full model set, roughly 1 GB for the OCR models alone |
| Network | Only for pip install and the first model download; after the models are cached everything runs offline | Any connection; set the model source to ModelScope or AIStudio when HuggingFace is slow |

## Compatibility

- Windows 10 and Windows 11 x64 with Python 3.9 to 3.13; Linux and macOS run the same wheel
- paddleocr 3.8.0 on PyPI, uploaded 3 December 2026; GitHub release v3.8.0 the same day; Python >= 3.9 per pyproject.toml
- Apache License 2.0, LICENSE file in the repository root; pyproject authors list paddleocr@baidu.com
- Engines: PaddlePaddle 3.0+ (3.2.0 current), Transformers 5.8.0+, ONNX Runtime, OpenVINO, TensorRT
- Hardware backends: NVIDIA GPU, Intel CPU, Kunlunxin XPU, plus Apple M-series through Transformers
- Pipelines in one install: general OCR (PP-OCRv3 to v6), PP-StructureV3, PaddleOCR-VL-1.8, PP-ChatOCRv4, PP-DocTranslation, PP-DocLayoutV4
- MCP tools: ocr, pp_structurev3, paddleocr_vl; inference through local models, the official API, Qianfan or a self-hosted service
- Used by Dify, RAGFlow, Pathway, Cherry Studio, MinerU, Umi-OCR, Haystack, OmniParser and QAnything according to the project README
- Source: github.com/PaddlePaddle/PaddleOCR, 95,178 stars, 11,862 forks, 362 open issues, last push 3 December 2026

## FAQ

<details>
<summary>Is PaddleOCR free?</summary>

Yes. The code is Apache License 2.0, the models are published openly on HuggingFace and ModelScope, and inference runs on your own machine. Baidu sells cloud APIs and a hosted experience center, but nothing in the local pipeline requires an account or a key.

</details>

<details>
<summary>What is the difference between PP-OCRv6, PP-StructureV3 and PaddleOCR-VL?</summary>

PP-OCRv6 is text detection and recognition: it returns lines and boxes for 50 languages and is fast and small. PP-StructureV3 parses layout, tables, formulas and reading order and keeps cell-level coordinates. PaddleOCR-VL-1.8 is a 0.9B vision-language model that turns a page into Markdown with the highest accuracy of the three, at the cost of a GPU.

</details>

<details>
<summary>What is new in version 3.8.0?</summary>

Released 3 December 2026. PaddleOCR-VL-1.8 becomes the default document parser, with 97.44% on OmniDocBench v1.6 and 91.02% on MDPBench. PP-DocLayoutV4 predicts quadrilateral boxes and page deformation in one pass, rare-character accuracy rises to 98.91%, and eight ethnic-minority scripts are supported, including traditional Mongolian and Liangshan Standard Yi.

</details>

<details>
<summary>Does it work on Windows without a GPU?</summary>

Yes. Install paddlepaddle 3.2.0 from the CPU package index and run the OCR pipeline; the tiny and small PP-OCRv6 models are built for laptops. Document parsing with PaddleOCR-VL is slower on CPU, so use PP-StructureV3 or a GPU machine for whole PDFs.

</details>

<details>
<summary>How do I install it on Windows 10 or 11?</summary>

Open PowerShell, create a virtual environment, then run python -m pip install paddlepaddle==3.2.0 -i https://www.paddlepaddle.org.cn/packages/stable/cpu/ followed by python -m pip install "paddleocr[all]". For text recognition only, plain pip install paddleocr is enough and skips the document parsing dependencies.

</details>

<details>
<summary>How do I use it with Claude Desktop or another agent?</summary>

The repository ships an MCP server in the mcp_server folder, built with FastMCP v2. It exposes ocr, pp_structurev3 and paddleocr_vl, and can run models locally or forward to the official or self-hosted PaddleOCR API. Register it in the MCP config of Claude Desktop, VS Code, Cursor or Cline and the agent can read images and PDFs on its own.

</details>

<details>
<summary>Can it convert a PDF into Markdown for a RAG pipeline?</summary>

Yes. paddleocr doc_parser -i file.pdf --pipeline_version v1.8 writes Markdown per page, and PP-StructureV3 does the same with more layout detail. Both are what Dify, RAGFlow and Cherry Studio use for document ingestion, and results can also be exported as JSON or DOCX.

</details>

<details>
<summary>How many languages are supported?</summary>

PP-OCRv6 handles 50 languages in one model: Chinese, English, Japanese and 46 Latin-script languages. PaddleOCR-VL and the older multilingual PP-OCRv5 models widen this considerably, past 100 languages, covering Cyrillic, Arabic, Devanagari, Thai and several minority scripts.

</details>

<details>
<summary>Where did the screenshots come from?</summary>

Both frames are taken from the demo animations in the project's own README. The first is the PP-OCRv5 demo page on printed and handwritten mixed Chinese text with detection boxes drawn over the lines; the second is the PaddleOCR-VL demo parsing a certificate into structured Markdown.

</details>

<details>
<summary>Is training supported, or only inference?</summary>

Both. Inference comes from the pip package, while fine-tuning needs the repository cloned plus pip install -r requirements.txt, and PaddlePaddle 3.0 or newer. The README points at training docs for detection, recognition and layout models.

</details>

<details>
<summary>Where can I download PaddleOCR 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the PaddleOCR 2026 3.8.0 offline installer guide for Windows 10 and Windows 11 (x64) with system requirements, screenshots and FAQ. Keywords: paddleocr 2026 free download, paddleocr 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_paddleocr-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the Apache-2.0 License. Copyright (c) 2026 PaddlePaddle.
