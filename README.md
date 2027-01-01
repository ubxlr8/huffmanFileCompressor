# Huffman File Compressor

A lossless file compression and decompression utility written in C++.

> Status: Initial project scaffold. Huffman encoding, binary bit I/O, archive metadata, and decompression are planned milestones—not implemented yet.

## Goals

- Compress and decompress arbitrary files without data loss.
- Implement Huffman coding using a min-priority queue and binary tree.
- Pack encoded bits into bytes instead of storing bit strings as text.
- Store enough metadata to rebuild the Huffman tree during decompression.
- Verify restored output and benchmark compression performance.

## Planned features

### Milestone 1 — Core Huffman implementation
- [ ] Read input files in binary mode
- [ ] Count frequencies for all 256 byte values
- [ ] Build the Huffman tree
- [ ] Generate byte-to-code mappings
- [ ] Handle empty and single-symbol files

### Milestone 2 — Compression format
- [ ] Implement bit writer and bit reader
- [ ] Define a versioned archive header
- [ ] Store original file size and frequency metadata
- [ ] Write compressed payload as binary data

### Milestone 3 — Decompression
- [ ] Parse and validate archive metadata
- [ ] Reconstruct the Huffman tree
- [ ] Decode payload back to the original bytes
- [ ] Reject truncated or malformed archives safely

### Milestone 4 — Quality and performance
- [ ] Add unit tests and round-trip tests
- [ ] Add CRC32 integrity verification
- [ ] Report compression ratio, space saved, and timings
- [ ] Benchmark text, source, and binary files

### Future extensions
- [ ] Batch and directory archiving
- [ ] LZ77 implementation
- [ ] LZ77 + Huffman (DEFLATE-inspired) mode

## Build

This scaffold uses CMake. Once the implementation is added:

```bash
cmake -S . -B build
cmake --build build
```

## Intended CLI

```bash
compressor compress input.bin output.huf
compressor decompress output.huf restored.bin
compressor info output.huf
compressor test output.huf
```

## Design principles

- Use binary file I/O so all byte values are supported.
- Keep compression and decompression symmetric and testable.
- Treat archive metadata as untrusted input and validate sizes and fields.
- Measure performance rather than claiming improvements without benchmarks.

## License

MIT — see [LICENSE](LICENSE).
