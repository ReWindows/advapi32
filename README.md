# advapi32

What `advapi32` looks like in every Windows build since Windows 10: its classes,
functions, types and vtables, recovered by [Windissect](https://github.com/razecrs/windissect).

46 distinct binaries so far. Each is one commit, tagged `bin-<key>`.
`windows.json` lists every Windows build and the binary it shipped.

Commits follow build numbers, not release dates. Windows 10 kept getting updates after
Windows 11 began, so a 2025 Windows 10 binary can sit before a 2021 Windows 11 one, and
neighbouring commits can be different Windows versions: compare two specific binaries
rather than reading a big diff between neighbours as one update.

Unofficial: not affiliated with or endorsed by Microsoft. This is analysis output only;
no Microsoft binaries or PDBs are stored here.

## Read it

- `headers/`: recovered C++ class headers.
- `rust/`: generated Rust bindings.
- `structure/`: everything Windissect knows, without addresses, one record per line.
  This is the part to diff.
- `layout/`: the addresses, by record.

## Compare two binaries

```sh
git diff bin-<old key> bin-<new key> -- structure headers
```

The full IR of each binary, with the evidence behind every claim, is attached to the
release of the same name. Without it, rebuild everything but the evidence from the repo:

```sh
windissect rewindows join . --without-build --out ir.json
windissect diff old.json ir.json --markdown-out changes.md
```

Binaries and PDBs come from Microsoft's symbol server, found through
[Winbindex](https://winbindex.m417z.com) by m417z.

## Binaries

| binary | first shipped in | analysis |
| --- | --- | ---: |
| `1436498779-767E07E3449B4069AFCC6C079DDEF8FF-1` | Windows 10.0.10240.0 | 3 |
| `1451959561-6FE44B49E69B4962A93CF52D0881BDC9-1` | Windows 10.0.10240.17071 | 3 |
| `1505799921-927CD875EF6C427A9961BB0961A5B7C1-1` | Windows 10.0.10240.17643 | 3 |
| `1514853314-FF02CA2425944AFB91FAB1AC7455700B-1` | Windows 10.0.10240.17738 | 3 |
| `1622878335-54BBF8CC82914C60B52854BE87F9A758-1` | Windows 10.0.10240.18967 | 3 |
| `1641364796-0BFDAB4EB85A4804B063DB1F6C882410-1` | Windows 10.0.10240.19177 | 3 |
| `1646202077-CD64134DE9AB470192EC2C64EB22A149-1` | Windows 10.0.10240.19235 | 3 |
| `1664810118-BF60AC483DA14C06AB50D6B63E6A63AA-1` | Windows 10.0.10240.19507 | 3 |
| `1699101081-700AE64376894CE9AB1C55201AB1395D-1` | Windows 10.0.10240.20308 | 3 |
| `1702968171-E5B4708F534B416A8C0511CF2710C95F-1` | Windows 10.0.10240.20402 | 3 |
| `1705992215-866F448B05344C4799F1A3D3A4C7CB31-1` | Windows 10.0.10240.20469 | 3 |
| `1707980332-716F7DF0E48947868C45DA4FDC063CD8-1` | Windows 10.0.10240.20526 | 3 |
| `1717735847-94DC80BC335648DFADB67456A460537A-1` | Windows 10.0.10240.20680 | 3 |
| `1719474171-609DD75AC8D448C89C11ADC77A5D20E3-1` | Windows 10.0.10240.20710 | 3 |
| `1722586502-570412DEE43E42E895C8086BEF995BB7-1` | Windows 10.0.10240.20751 | 3 |
| `1727974704-417650EFF7E44EF8BC1B1ABA40753F46-1` | Windows 10.0.10240.20796 | 3 |
| `1729578248-AA6FF28DE45D482188ED10854AFF3843-1` | Windows 10.0.10240.20826 | 3 |
| `1751353769-7F9B474B6D574481885F639732960DE5-1` | Windows 10.0.10240.21073 | 3 |
| `1446172091-31B9814EEEFA454BBD10CA84DECB2310-1` | Windows 10.0.10586.0 | 3 |
| `1451958239-C4F4D75B80214BF78137D77B6B5971EE-1` | Windows 10.0.10586.494 | 3 |
| `1505370488-02A3D881F8214F56BE53BB43FFBC62CC-1` | Windows 10.0.10586.1176 | 3 |
| `1514830728-56AA5E234B6C4C489D7623A78E1839B6-1` | Windows 10.0.10586.1356 | 3 |
| `1468635396-D0489F894E07424AAB5E626FF8C943DD-1` | Windows 10.0.14393.0 | 3 |
| `1507513585-239C851EBBD24D15A4B0941FD555F876-1` | Windows 10.0.14393.1794 | 3 |
| `1514781723-378A8E828A464BBE8771EA2586933B5F-1` | Windows 10.0.14393.2007 | 3 |
| `1524889847-E994583D63BF4A2A81CF340D5BF31D9E-1` | Windows 10.0.14393.2248 | 3 |
| `1535661276-3D08D5E1E3F84EB18B09F7D83723E009-1` | Windows 10.0.14393.2515 | 3 |
| `1535661322-F49E491FBA564067963A7C60FAC7DEAC-1` | Windows 10.0.14393.2791 | 3 |
| `1556944254-D8A05A9AD2FD4C3185A4041390FE5401-1` | Windows 10.0.14393.2969 | 3 |
| `1622867723-D5EC28F91658444C837580548B007298-1` | Windows 10.0.14393.4467 | 3 |
| `1468635890-289DFE67E8794B239E143C0323FA7CBB-1` | Windows 10.0.14393.4583 | 3 |
| `1641358300-B2351A74C41344D8A0A0693176C9CBA0-1` | Windows 10.0.14393.4886 | 3 |
| `1680161877-8C2E400049E040A19EE46D97716585F2-1` | Windows 10.0.14393.5850 | 3 |
| `1691002468-823A7A6FC1B84D4B923445A9A51E63C0-1` | Windows 10.0.14393.6167 | 3 |
| `1699067225-66D814928951454488A3C6B2FC5764A6-1` | Windows 10.0.14393.6452 | 3 |
| `1702958638-3E81EDD4D93943D48D5F297B478033CF-1` | Windows 10.0.14393.6614 | 3 |
| `1705982716-28C7B61C922346F18D0FEAD50843F52A-1` | Windows 10.0.14393.6709 | 3 |
| `1709008459-DC2424935EE04C8B86D4CC4C9C926092-1` | Windows 10.0.14393.6796 | 3 |
| `1717726075-C544B6BAE5BB479D8DFEB5ABD783B5D4-1` | Windows 10.0.14393.7070 | 3 |
| `1719285917-2D5BC594F076404EA16C4A71C0CB0250-1` | Windows 10.0.14393.7159 | 3 |
| `1723296293-EE87E581B9B6451F85535DA3644CA0E1-1` | Windows 10.0.14393.7259 | 3 |
| `1722576795-876EC8C697F74C07806BEDDDFC548502-1` | Windows 10.0.14393.7336 | 3 |
| `1727975401-9693796653A84D1385B8A1A4A1FFD11D-1` | Windows 10.0.14393.7428 | 3 |
| `1729573274-FA38E3ACF2934958855CFBFB922FD3AC-1` | Windows 10.0.14393.7515 | 3 |
| `1729573107-83187C0460EC43EEB7D6CA4AE7A8476E-1` | Windows 10.0.14393.7699 | 3 |
| `1743778410-17B16B44CA434CA7AAFBF6588ADF2D9E-1` | Windows 10.0.14393.7969 | 3 |
