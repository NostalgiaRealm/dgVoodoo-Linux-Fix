3Dfx/arm64/Glide.dll  predicate 0x5d690  patch 0x5d6f4 (20008052 -> 00008052)  constants 0x5d700
0005d690: 3f200071           cmp w1, #8
0005d694: c3020054           b.lo #0x5d6ec
0005d698: 09008052           mov w9, #0
0005d69c: 2c200051           sub w12, w1, #8
0005d6a0: 6c020034           cbz w12, #0x5d6ec
0005d6a4: 6a0000f0           adrp x10, #0x6c000
0005d6a8: 4a811391           add x10, x10, #0x4e0
0005d6ac: ad020018           ldr w13, #0x5d700
0005d6b0: 0f100091           add x15, x0, #4
0005d6b4: 8e020018           ldr w14, #0x5d704
0005d6b8: 4b0d40b9           ldr w11, [x10, #0xc]
0005d6bc: 084869b8           ldr w8, [x0, w9, uxtw]
0005d6c0: 08010b0b           add w8, w8, w11
0005d6c4: 1f010d6b           cmp w8, w13
0005d6c8: c1000054           b.ne #0x5d6e0
0005d6cc: 4b0140b9           ldr w11, [x10]
0005d6d0: e84969b8           ldr w8, [x15, w9, uxtw]
0005d6d4: 08010b0b           add w8, w8, w11
0005d6d8: 1f010e6b           cmp w8, w14
0005d6dc: c0000054           b.eq #0x5d6f4
0005d6e0: 29050011           add w9, w9, #1
0005d6e4: 3f010c6b           cmp w9, w12
0005d6e8: 83feff54           b.lo #0x5d6b8
0005d6ec: 00008052           mov w0, #0
0005d6f0: c0035fd6           ret 
0005d6f4: 20008052           mov w0, #1    ; <-- patched instruction
0005d6f8: feffff17           b #0x5d6f0
0005d6fc: 1f2003d5           nop 
0005d700: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
0005d704: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
0005d708: f353bca9           stp x19, x20, [sp, #-0x40]!
0005d70c: f55b01a9           stp x21, x22, [sp, #0x10]

3Dfx/arm64/Glide2x.dll  predicate 0x5c820  patch 0x5c884 (20008052 -> 00008052)  constants 0x5c890
0005c820: 3f200071           cmp w1, #8
0005c824: c3020054           b.lo #0x5c87c
0005c828: 09008052           mov w9, #0
0005c82c: 2c200051           sub w12, w1, #8
0005c830: 6c020034           cbz w12, #0x5c87c
0005c834: 6a0000f0           adrp x10, #0x6b000
0005c838: 4a811391           add x10, x10, #0x4e0
0005c83c: ad020018           ldr w13, #0x5c890
0005c840: 0f100091           add x15, x0, #4
0005c844: 8e020018           ldr w14, #0x5c894
0005c848: 4b0d40b9           ldr w11, [x10, #0xc]
0005c84c: 084869b8           ldr w8, [x0, w9, uxtw]
0005c850: 08010b0b           add w8, w8, w11
0005c854: 1f010d6b           cmp w8, w13
0005c858: c1000054           b.ne #0x5c870
0005c85c: 4b0140b9           ldr w11, [x10]
0005c860: e84969b8           ldr w8, [x15, w9, uxtw]
0005c864: 08010b0b           add w8, w8, w11
0005c868: 1f010e6b           cmp w8, w14
0005c86c: c0000054           b.eq #0x5c884
0005c870: 29050011           add w9, w9, #1
0005c874: 3f010c6b           cmp w9, w12
0005c878: 83feff54           b.lo #0x5c848
0005c87c: 00008052           mov w0, #0
0005c880: c0035fd6           ret 
0005c884: 20008052           mov w0, #1    ; <-- patched instruction
0005c888: feffff17           b #0x5c880
0005c88c: 1f2003d5           nop 
0005c890: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
0005c894: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
0005c898: f353bca9           stp x19, x20, [sp, #-0x40]!
0005c89c: f55b01a9           stp x21, x22, [sp, #0x10]

3Dfx/arm64/Glide3x.dll  predicate 0x60110  patch 0x60174 (20008052 -> 00008052)  constants 0x60180
00060110: 3f200071           cmp w1, #8
00060114: c3020054           b.lo #0x6016c
00060118: 09008052           mov w9, #0
0006011c: 2c200051           sub w12, w1, #8
00060120: 6c020034           cbz w12, #0x6016c
00060124: 6a0000f0           adrp x10, #0x6f000
00060128: 4ac11891           add x10, x10, #0x630
0006012c: ad020018           ldr w13, #0x60180
00060130: 0f100091           add x15, x0, #4
00060134: 8e020018           ldr w14, #0x60184
00060138: 4b0d40b9           ldr w11, [x10, #0xc]
0006013c: 084869b8           ldr w8, [x0, w9, uxtw]
00060140: 08010b0b           add w8, w8, w11
00060144: 1f010d6b           cmp w8, w13
00060148: c1000054           b.ne #0x60160
0006014c: 4b0140b9           ldr w11, [x10]
00060150: e84969b8           ldr w8, [x15, w9, uxtw]
00060154: 08010b0b           add w8, w8, w11
00060158: 1f010e6b           cmp w8, w14
0006015c: c0000054           b.eq #0x60174
00060160: 29050011           add w9, w9, #1
00060164: 3f010c6b           cmp w9, w12
00060168: 83feff54           b.lo #0x60138
0006016c: 00008052           mov w0, #0
00060170: c0035fd6           ret 
00060174: 20008052           mov w0, #1    ; <-- patched instruction
00060178: feffff17           b #0x60170
0006017c: 1f2003d5           nop 
00060180: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
00060184: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
00060188: f353bca9           stp x19, x20, [sp, #-0x40]!
0006018c: f55b01a9           stp x21, x22, [sp, #0x10]

3Dfx/arm64_chpe_x86/Glide.dll  predicate 0x76410  patch 0x76484 (20008052 -> 00008052)  constants 0x76490
00076410: 3f200071           cmp w1, #8
00076414: 23030054           b.lo #0x76478
00076418: 09008052           mov w9, #0
0007641c: 2d200051           sub w13, w1, #8
00076420: cd020034           cbz w13, #0x76478
00076424: 4b0100b0           adrp x11, #0x9f000
00076428: 67b11c11           add w7, w11, #0x72c
0007642c: 4b0100b0           adrp x11, #0x9f000
00076430: 6ec11c11           add w14, w11, #0x730
00076434: eb020018           ldr w11, #0x76490
00076438: ef020018           ldr w15, #0x76494
0007643c: 2c01000b           add w12, w9, w0
00076440: cafddf88           ldar w10, [x14]
00076444: 880140b9           ldr w8, [x12]
00076448: 08010a0b           add w8, w8, w10
0007644c: 1f010b6b           cmp w8, w11
00076450: e1000054           b.ne #0x7646c
00076454: 88110011           add w8, w12, #4
00076458: eafcdf88           ldar w10, [x7]
0007645c: 080140b9           ldr w8, [x8]
00076460: 08010a0b           add w8, w8, w10
00076464: 1f010f6b           cmp w8, w15
00076468: e0000054           b.eq #0x76484
0007646c: 29050011           add w9, w9, #1
00076470: 3f010d6b           cmp w9, w13
00076474: 43feff54           b.lo #0x7643c
00076478: 00008052           mov w0, #0
0007647c: e003002a           mov w0, w0
00076480: c0035fd6           ret 
00076484: 20008052           mov w0, #1    ; <-- patched instruction
00076488: fdffff17           b #0x7647c
0007648c: 1f2003d5           nop 
00076490: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
00076494: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
00076498: 00000000           udf #0
0007649c: 4d550100           .byte 0x4d, 0x55, 0x01, 0x00

3Dfx/arm64_chpe_x86/Glide2x.dll  predicate 0x75fa0  patch 0x76014 (20008052 -> 00008052)  constants 0x76020
00075fa0: 3f200071           cmp w1, #8
00075fa4: 23030054           b.lo #0x76008
00075fa8: 09008052           mov w9, #0
00075fac: 2d200051           sub w13, w1, #8
00075fb0: cd020034           cbz w13, #0x76008
00075fb4: 4b0100d0           adrp x11, #0x9f000
00075fb8: 67b11c11           add w7, w11, #0x72c
00075fbc: 4b0100d0           adrp x11, #0x9f000
00075fc0: 6ec11c11           add w14, w11, #0x730
00075fc4: eb020018           ldr w11, #0x76020
00075fc8: ef020018           ldr w15, #0x76024
00075fcc: 2c01000b           add w12, w9, w0
00075fd0: cafddf88           ldar w10, [x14]
00075fd4: 880140b9           ldr w8, [x12]
00075fd8: 08010a0b           add w8, w8, w10
00075fdc: 1f010b6b           cmp w8, w11
00075fe0: e1000054           b.ne #0x75ffc
00075fe4: 88110011           add w8, w12, #4
00075fe8: eafcdf88           ldar w10, [x7]
00075fec: 080140b9           ldr w8, [x8]
00075ff0: 08010a0b           add w8, w8, w10
00075ff4: 1f010f6b           cmp w8, w15
00075ff8: e0000054           b.eq #0x76014
00075ffc: 29050011           add w9, w9, #1
00076000: 3f010d6b           cmp w9, w13
00076004: 43feff54           b.lo #0x75fcc
00076008: 00008052           mov w0, #0
0007600c: e003002a           mov w0, w0
00076010: c0035fd6           ret 
00076014: 20008052           mov w0, #1    ; <-- patched instruction
00076018: fdffff17           b #0x7600c
0007601c: 1f2003d5           nop 
00076020: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
00076024: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
00076028: 00000000           udf #0
0007602c: ad530100           .byte 0xad, 0x53, 0x01, 0x00

3Dfx/arm64_chpe_x86/Glide3x.dll  predicate 0x79c40  patch 0x79cb4 (20008052 -> 00008052)  constants 0x79cc0
00079c40: 3f200071           cmp w1, #8
00079c44: 23030054           b.lo #0x79ca8
00079c48: 09008052           mov w9, #0
00079c4c: 2d200051           sub w13, w1, #8
00079c50: cd020034           cbz w13, #0x79ca8
00079c54: 4b0100b0           adrp x11, #0xa2000
00079c58: 67312011           add w7, w11, #0x80c
00079c5c: 4b0100b0           adrp x11, #0xa2000
00079c60: 6e412011           add w14, w11, #0x810
00079c64: eb020018           ldr w11, #0x79cc0
00079c68: ef020018           ldr w15, #0x79cc4
00079c6c: 2c01000b           add w12, w9, w0
00079c70: cafddf88           ldar w10, [x14]
00079c74: 880140b9           ldr w8, [x12]
00079c78: 08010a0b           add w8, w8, w10
00079c7c: 1f010b6b           cmp w8, w11
00079c80: e1000054           b.ne #0x79c9c
00079c84: 88110011           add w8, w12, #4
00079c88: eafcdf88           ldar w10, [x7]
00079c8c: 080140b9           ldr w8, [x8]
00079c90: 08010a0b           add w8, w8, w10
00079c94: 1f010f6b           cmp w8, w15
00079c98: e0000054           b.eq #0x79cb4
00079c9c: 29050011           add w9, w9, #1
00079ca0: 3f010d6b           cmp w9, w13
00079ca4: 43feff54           b.lo #0x79c6c
00079ca8: 00008052           mov w0, #0
00079cac: e003002a           mov w0, w0
00079cb0: c0035fd6           ret 
00079cb4: 20008052           mov w0, #1    ; <-- patched instruction
00079cb8: fdffff17           b #0x79cac
00079cbc: 1f2003d5           nop 
00079cc0: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
00079cc4: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
00079cc8: 00000000           udf #0
00079ccc: ad520100           .byte 0xad, 0x52, 0x01, 0x00

3Dfx/arm64_chpe_x86/Napalm/Glide3x.dll  predicate 0x7f2d0  patch 0x7f344 (20008052 -> 00008052)  constants 0x7f350
0007f2d0: 3f200071           cmp w1, #8
0007f2d4: 23030054           b.lo #0x7f338
0007f2d8: 09008052           mov w9, #0
0007f2dc: 2d200051           sub w13, w1, #8
0007f2e0: cd020034           cbz w13, #0x7f338
0007f2e4: 4b0100f0           adrp x11, #0xaa000
0007f2e8: 67712711           add w7, w11, #0x9dc
0007f2ec: 4b0100f0           adrp x11, #0xaa000
0007f2f0: 6e812711           add w14, w11, #0x9e0
0007f2f4: eb020018           ldr w11, #0x7f350
0007f2f8: ef020018           ldr w15, #0x7f354
0007f2fc: 2c01000b           add w12, w9, w0
0007f300: cafddf88           ldar w10, [x14]
0007f304: 880140b9           ldr w8, [x12]
0007f308: 08010a0b           add w8, w8, w10
0007f30c: 1f010b6b           cmp w8, w11
0007f310: e1000054           b.ne #0x7f32c
0007f314: 88110011           add w8, w12, #4
0007f318: eafcdf88           ldar w10, [x7]
0007f31c: 080140b9           ldr w8, [x8]
0007f320: 08010a0b           add w8, w8, w10
0007f324: 1f010f6b           cmp w8, w15
0007f328: e0000054           b.eq #0x7f344
0007f32c: 29050011           add w9, w9, #1
0007f330: 3f010d6b           cmp w9, w13
0007f334: 43feff54           b.lo #0x7f2fc
0007f338: 00008052           mov w0, #0
0007f33c: e003002a           mov w0, w0
0007f340: c0035fd6           ret 
0007f344: 20008052           mov w0, #1    ; <-- patched instruction
0007f348: fdffff17           b #0x7f33c
0007f34c: 1f2003d5           nop 
0007f350: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
0007f354: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
0007f358: 00000000           udf #0
0007f35c: 35610100           .byte 0x35, 0x61, 0x01, 0x00

3Dfx/x64/Glide.dll  predicate 0x5a27c  patch 0x5a2b7 (740a -> 7408)  constants 0x5a2b3
0005a27c: 4c8bd1             mov r10, rcx
0005a27f: 83fa08             cmp edx, 8
0005a282: 723d               jb 0x5a2c1
0005a284: 4533c0             xor r8d, r8d
0005a287: 448d4af8           lea r9d, [rdx - 8]
0005a28b: 4585c9             test r9d, r9d
0005a28e: 7431               je 0x5a2c1
0005a290: 418d5001           lea edx, [r8 + 1]
0005a294: 8b0d62220100       mov ecx, dword ptr [rip + 0x12262]
0005a29a: 43030c02           add ecx, dword ptr [r10 + r8]
0005a29e: 81f9ba14dab9       cmp ecx, 0xb9da14ba
0005a2a4: 7513               jne 0x5a2b9
0005a2a6: 8b0d44220100       mov ecx, dword ptr [rip + 0x12244]
0005a2ac: 43034c0204         add ecx, dword ptr [r10 + r8 + 4]
0005a2b1: 81f92cdb1b0f       cmp ecx, 0xf1bdb2c
0005a2b7: 740a               je 0x5a2c3    ; <-- patched instruction
0005a2b9: 4403c2             add r8d, edx
0005a2bc: 453bc1             cmp r8d, r9d
0005a2bf: 72d3               jb 0x5a294
0005a2c1: 32d2               xor dl, dl
0005a2c3: 8ac2               mov al, dl
0005a2c5: c3                 ret 
0005a2c6: cc                 int3 

3Dfx/x64/Glide2x.dll  predicate 0x59dd4  patch 0x59e0f (740a -> 7408)  constants 0x59e0b
00059dd4: 4c8bd1             mov r10, rcx
00059dd7: 83fa08             cmp edx, 8
00059dda: 723d               jb 0x59e19
00059ddc: 4533c0             xor r8d, r8d
00059ddf: 448d4af8           lea r9d, [rdx - 8]
00059de3: 4585c9             test r9d, r9d
00059de6: 7431               je 0x59e19
00059de8: 418d5001           lea edx, [r8 + 1]
00059dec: 8b0d0a270100       mov ecx, dword ptr [rip + 0x1270a]
00059df2: 43030c02           add ecx, dword ptr [r10 + r8]
00059df6: 81f9ba14dab9       cmp ecx, 0xb9da14ba
00059dfc: 7513               jne 0x59e11
00059dfe: 8b0dec260100       mov ecx, dword ptr [rip + 0x126ec]
00059e04: 43034c0204         add ecx, dword ptr [r10 + r8 + 4]
00059e09: 81f92cdb1b0f       cmp ecx, 0xf1bdb2c
00059e0f: 740a               je 0x59e1b    ; <-- patched instruction
00059e11: 4403c2             add r8d, edx
00059e14: 453bc1             cmp r8d, r9d
00059e17: 72d3               jb 0x59dec
00059e19: 32d2               xor dl, dl
00059e1b: 8ac2               mov al, dl
00059e1d: c3                 ret 
00059e1e: cc                 int3 

3Dfx/x64/Glide3x.dll  predicate 0x5c3e0  patch 0x5c41b (740a -> 7408)  constants 0x5c417
0005c3e0: 4c8bd1             mov r10, rcx
0005c3e3: 83fa08             cmp edx, 8
0005c3e6: 723d               jb 0x5c425
0005c3e8: 4533c0             xor r8d, r8d
0005c3eb: 448d4af8           lea r9d, [rdx - 8]
0005c3ef: 4585c9             test r9d, r9d
0005c3f2: 7431               je 0x5c425
0005c3f4: 418d5001           lea edx, [r8 + 1]
0005c3f8: 8b0d3e120100       mov ecx, dword ptr [rip + 0x1123e]
0005c3fe: 43030c02           add ecx, dword ptr [r10 + r8]
0005c402: 81f9ba14dab9       cmp ecx, 0xb9da14ba
0005c408: 7513               jne 0x5c41d
0005c40a: 8b0d20120100       mov ecx, dword ptr [rip + 0x11220]
0005c410: 43034c0204         add ecx, dword ptr [r10 + r8 + 4]
0005c415: 81f92cdb1b0f       cmp ecx, 0xf1bdb2c
0005c41b: 740a               je 0x5c427    ; <-- patched instruction
0005c41d: 4403c2             add r8d, edx
0005c420: 453bc1             cmp r8d, r9d
0005c423: 72d3               jb 0x5c3f8
0005c425: 32d2               xor dl, dl
0005c427: 8ac2               mov al, dl
0005c429: c3                 ret 
0005c42a: cc                 int3 

3Dfx/x86/Glide.dll  predicate 0x4ccef  patch 0x4cd3a (b001 -> b000)  constants 0x4cd29
0004ccef: 55                 push ebp
0004ccf0: 8bec               mov ebp, esp
0004ccf2: 8b450c             mov eax, dword ptr [ebp + 0xc]
0004ccf5: 56                 push esi
0004ccf6: 57                 push edi
0004ccf7: 8b7d08             mov edi, dword ptr [ebp + 8]
0004ccfa: 83f808             cmp eax, 8
0004ccfd: 7235               jb 0x4cd34
0004ccff: 8d70f8             lea esi, [eax - 8]
0004cd02: 33d2               xor edx, edx
0004cd04: 85f6               test esi, esi
0004cd06: 742c               je 0x4cd34
0004cd08: 8b0d48940510       mov ecx, dword ptr [0x10059448]
0004cd0e: 8b043a             mov eax, dword ptr [edx + edi]
0004cd11: 03c8               add ecx, eax
0004cd13: 81f9ba14dab9       cmp ecx, 0xb9da14ba
0004cd19: 7514               jne 0x4cd2f
0004cd1b: 8b0ddc930510       mov ecx, dword ptr [0x100593dc]
0004cd21: 8b443a04           mov eax, dword ptr [edx + edi + 4]
0004cd25: 03c8               add ecx, eax
0004cd27: 81f92cdb1b0f       cmp ecx, 0xf1bdb2c
0004cd2d: 740b               je 0x4cd3a
0004cd2f: 42                 inc edx
0004cd30: 3bd6               cmp edx, esi
0004cd32: 72d4               jb 0x4cd08
0004cd34: 32c0               xor al, al
0004cd36: 5f                 pop edi
0004cd37: 5e                 pop esi
0004cd38: 5d                 pop ebp
0004cd39: c3                 ret 
0004cd3a: b001               mov al, 1    ; <-- patched instruction
0004cd3c: ebf8               jmp 0x4cd36
0004cd3e: 55                 push ebp
0004cd3f: 8bec               mov ebp, esp
0004cd41: ff7508             push dword ptr [ebp + 8]
0004cd44: e8fdfeffff         call 0x4cc46
0004cd49: 5d                 pop ebp

3Dfx/x86/Glide2x.dll  predicate 0x4c95f  patch 0x4c9aa (b001 -> b000)  constants 0x4c999
0004c95f: 55                 push ebp
0004c960: 8bec               mov ebp, esp
0004c962: 8b450c             mov eax, dword ptr [ebp + 0xc]
0004c965: 56                 push esi
0004c966: 57                 push edi
0004c967: 8b7d08             mov edi, dword ptr [ebp + 8]
0004c96a: 83f808             cmp eax, 8
0004c96d: 7235               jb 0x4c9a4
0004c96f: 8d70f8             lea esi, [eax - 8]
0004c972: 33d2               xor edx, edx
0004c974: 85f6               test esi, esi
0004c976: 742c               je 0x4c9a4
0004c978: 8b0d48940510       mov ecx, dword ptr [0x10059448]
0004c97e: 8b043a             mov eax, dword ptr [edx + edi]
0004c981: 03c8               add ecx, eax
0004c983: 81f9ba14dab9       cmp ecx, 0xb9da14ba
0004c989: 7514               jne 0x4c99f
0004c98b: 8b0ddc930510       mov ecx, dword ptr [0x100593dc]
0004c991: 8b443a04           mov eax, dword ptr [edx + edi + 4]
0004c995: 03c8               add ecx, eax
0004c997: 81f92cdb1b0f       cmp ecx, 0xf1bdb2c
0004c99d: 740b               je 0x4c9aa
0004c99f: 42                 inc edx
0004c9a0: 3bd6               cmp edx, esi
0004c9a2: 72d4               jb 0x4c978
0004c9a4: 32c0               xor al, al
0004c9a6: 5f                 pop edi
0004c9a7: 5e                 pop esi
0004c9a8: 5d                 pop ebp
0004c9a9: c3                 ret 
0004c9aa: b001               mov al, 1    ; <-- patched instruction
0004c9ac: ebf8               jmp 0x4c9a6
0004c9ae: 55                 push ebp
0004c9af: 8bec               mov ebp, esp
0004c9b1: ff7508             push dword ptr [ebp + 8]
0004c9b4: e8fdfeffff         call 0x4c8b6
0004c9b9: 5d                 pop ebp

3Dfx/x86/Glide3x.dll  predicate 0x4f457  patch 0x4f4a2 (b001 -> b000)  constants 0x4f491
0004f457: 55                 push ebp
0004f458: 8bec               mov ebp, esp
0004f45a: 8b450c             mov eax, dword ptr [ebp + 0xc]
0004f45d: 56                 push esi
0004f45e: 57                 push edi
0004f45f: 8b7d08             mov edi, dword ptr [ebp + 8]
0004f462: 83f808             cmp eax, 8
0004f465: 7235               jb 0x4f49c
0004f467: 8d70f8             lea esi, [eax - 8]
0004f46a: 33d2               xor edx, edx
0004f46c: 85f6               test esi, esi
0004f46e: 742c               je 0x4f49c
0004f470: 8b0d00b50510       mov ecx, dword ptr [0x1005b500]
0004f476: 8b043a             mov eax, dword ptr [edx + edi]
0004f479: 03c8               add ecx, eax
0004f47b: 81f9ba14dab9       cmp ecx, 0xb9da14ba
0004f481: 7514               jne 0x4f497
0004f483: 8b0d94b40510       mov ecx, dword ptr [0x1005b494]
0004f489: 8b443a04           mov eax, dword ptr [edx + edi + 4]
0004f48d: 03c8               add ecx, eax
0004f48f: 81f92cdb1b0f       cmp ecx, 0xf1bdb2c
0004f495: 740b               je 0x4f4a2
0004f497: 42                 inc edx
0004f498: 3bd6               cmp edx, esi
0004f49a: 72d4               jb 0x4f470
0004f49c: 32c0               xor al, al
0004f49e: 5f                 pop edi
0004f49f: 5e                 pop esi
0004f4a0: 5d                 pop ebp
0004f4a1: c3                 ret 
0004f4a2: b001               mov al, 1    ; <-- patched instruction
0004f4a4: ebf8               jmp 0x4f49e
0004f4a6: 55                 push ebp
0004f4a7: 8bec               mov ebp, esp
0004f4a9: ff7508             push dword ptr [ebp + 8]
0004f4ac: e8fdfeffff         call 0x4f3ae
0004f4b1: 5d                 pop ebp

3Dfx/x86/Napalm/Glide3x.dll  predicate 0x52870  patch 0x528bb (b001 -> b000)  constants 0x528aa
00052870: 55                 push ebp
00052871: 8bec               mov ebp, esp
00052873: 8b450c             mov eax, dword ptr [ebp + 0xc]
00052876: 56                 push esi
00052877: 57                 push edi
00052878: 8b7d08             mov edi, dword ptr [ebp + 8]
0005287b: 83f808             cmp eax, 8
0005287e: 7235               jb 0x528b5
00052880: 8d70f8             lea esi, [eax - 8]
00052883: 33d2               xor edx, edx
00052885: 85f6               test esi, esi
00052887: 742c               je 0x528b5
00052889: 8b0dd4f60510       mov ecx, dword ptr [0x1005f6d4]
0005288f: 8b043a             mov eax, dword ptr [edx + edi]
00052892: 03c8               add ecx, eax
00052894: 81f9ba14dab9       cmp ecx, 0xb9da14ba
0005289a: 7514               jne 0x528b0
0005289c: 8b0dc8f60510       mov ecx, dword ptr [0x1005f6c8]
000528a2: 8b443a04           mov eax, dword ptr [edx + edi + 4]
000528a6: 03c8               add ecx, eax
000528a8: 81f92cdb1b0f       cmp ecx, 0xf1bdb2c
000528ae: 740b               je 0x528bb
000528b0: 42                 inc edx
000528b1: 3bd6               cmp edx, esi
000528b3: 72d4               jb 0x52889
000528b5: 32c0               xor al, al
000528b7: 5f                 pop edi
000528b8: 5e                 pop esi
000528b9: 5d                 pop ebp
000528ba: c3                 ret 
000528bb: b001               mov al, 1    ; <-- patched instruction
000528bd: ebf8               jmp 0x528b7
000528bf: 55                 push ebp
000528c0: 8bec               mov ebp, esp
000528c2: ff7508             push dword ptr [ebp + 8]
000528c5: e8fdfeffff         call 0x527c7
000528ca: 5d                 pop ebp

MS/arm64_chpe_x86/D3D8.dll  predicate 0xf00b0  patch 0xf0124 (20008052 -> 00008052)  constants 0xf0130
000f00b0: 3f200071           cmp w1, #8
000f00b4: 23030054           b.lo #0xf0118
000f00b8: 09008052           mov w9, #0
000f00bc: 2d200051           sub w13, w1, #8
000f00c0: cd020034           cbz w13, #0xf0118
000f00c4: 2b0200f0           adrp x11, #0x137000
000f00c8: 67e11011           add w7, w11, #0x438
000f00cc: 2b0200f0           adrp x11, #0x137000
000f00d0: 6ef11011           add w14, w11, #0x43c
000f00d4: eb020018           ldr w11, #0xf0130
000f00d8: ef020018           ldr w15, #0xf0134
000f00dc: 2c01000b           add w12, w9, w0
000f00e0: cafddf88           ldar w10, [x14]
000f00e4: 880140b9           ldr w8, [x12]
000f00e8: 08010a0b           add w8, w8, w10
000f00ec: 1f010b6b           cmp w8, w11
000f00f0: e1000054           b.ne #0xf010c
000f00f4: 88110011           add w8, w12, #4
000f00f8: eafcdf88           ldar w10, [x7]
000f00fc: 080140b9           ldr w8, [x8]
000f0100: 08010a0b           add w8, w8, w10
000f0104: 1f010f6b           cmp w8, w15
000f0108: e0000054           b.eq #0xf0124
000f010c: 29050011           add w9, w9, #1
000f0110: 3f010d6b           cmp w9, w13
000f0114: 43feff54           b.lo #0xf00dc
000f0118: 00008052           mov w0, #0
000f011c: e003002a           mov w0, w0
000f0120: c0035fd6           ret 
000f0124: 20008052           mov w0, #1    ; <-- patched instruction
000f0128: fdffff17           b #0xf011c
000f012c: 1f2003d5           nop 
000f0130: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
000f0134: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
000f0138: 00000000           udf #0
000f013c: 5dba0200           .byte 0x5d, 0xba, 0x02, 0x00

MS/arm64_chpe_x86/D3D9.dll  predicate 0x123af0  patch 0x123b64 (20008052 -> 00008052)  constants 0x123b70
00123af0: 3f200071           cmp w1, #8
00123af4: 23030054           b.lo #0x123b58
00123af8: 09008052           mov w9, #0
00123afc: 2d200051           sub w13, w1, #8
00123b00: cd020034           cbz w13, #0x123b58
00123b04: 6b0200b0           adrp x11, #0x170000
00123b08: 67a12711           add w7, w11, #0x9e8
00123b0c: 6b0200b0           adrp x11, #0x170000
00123b10: 6eb12711           add w14, w11, #0x9ec
00123b14: eb020018           ldr w11, #0x123b70
00123b18: ef020018           ldr w15, #0x123b74
00123b1c: 2c01000b           add w12, w9, w0
00123b20: cafddf88           ldar w10, [x14]
00123b24: 880140b9           ldr w8, [x12]
00123b28: 08010a0b           add w8, w8, w10
00123b2c: 1f010b6b           cmp w8, w11
00123b30: e1000054           b.ne #0x123b4c
00123b34: 88110011           add w8, w12, #4
00123b38: eafcdf88           ldar w10, [x7]
00123b3c: 080140b9           ldr w8, [x8]
00123b40: 08010a0b           add w8, w8, w10
00123b44: 1f010f6b           cmp w8, w15
00123b48: e0000054           b.eq #0x123b64
00123b4c: 29050011           add w9, w9, #1
00123b50: 3f010d6b           cmp w9, w13
00123b54: 43feff54           b.lo #0x123b1c
00123b58: 00008052           mov w0, #0
00123b5c: e003002a           mov w0, w0
00123b60: c0035fd6           ret 
00123b64: 20008052           mov w0, #1    ; <-- patched instruction
00123b68: fdffff17           b #0x123b5c
00123b6c: 1f2003d5           nop 
00123b70: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
00123b74: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
00123b78: 00000000           udf #0
00123b7c: f5ee0200           .byte 0xf5, 0xee, 0x02, 0x00

MS/arm64_chpe_x86/DDraw.dll  predicate 0x71970  patch 0x719e4 (20008052 -> 00008052)  constants 0x719f0
00071970: 3f200071           cmp w1, #8
00071974: 23030054           b.lo #0x719d8
00071978: 09008052           mov w9, #0
0007197c: 2d200051           sub w13, w1, #8
00071980: cd020034           cbz w13, #0x719d8
00071984: 6b020090           adrp x11, #0xbd000
00071988: 67e10511           add w7, w11, #0x178
0007198c: 6b020090           adrp x11, #0xbd000
00071990: 6ef10511           add w14, w11, #0x17c
00071994: eb020018           ldr w11, #0x719f0
00071998: ef020018           ldr w15, #0x719f4
0007199c: 2c01000b           add w12, w9, w0
000719a0: cafddf88           ldar w10, [x14]
000719a4: 880140b9           ldr w8, [x12]
000719a8: 08010a0b           add w8, w8, w10
000719ac: 1f010b6b           cmp w8, w11
000719b0: e1000054           b.ne #0x719cc
000719b4: 88110011           add w8, w12, #4
000719b8: eafcdf88           ldar w10, [x7]
000719bc: 080140b9           ldr w8, [x8]
000719c0: 08010a0b           add w8, w8, w10
000719c4: 1f010f6b           cmp w8, w15
000719c8: e0000054           b.eq #0x719e4
000719cc: 29050011           add w9, w9, #1
000719d0: 3f010d6b           cmp w9, w13
000719d4: 43feff54           b.lo #0x7199c
000719d8: 00008052           mov w0, #0
000719dc: e003002a           mov w0, w0
000719e0: c0035fd6           ret 
000719e4: 20008052           mov w0, #1    ; <-- patched instruction
000719e8: fdffff17           b #0x719dc
000719ec: 1f2003d5           nop 
000719f0: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
000719f4: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
000719f8: 00000000           udf #0
000719fc: 0d110300           .byte 0x0d, 0x11, 0x03, 0x00

MS/arm64x/D3D9.dll  predicate 0xf6330  patch 0xf6394 (20008052 -> 00008052)  constants 0xf63a0
000f6330: 3f200071           cmp w1, #8
000f6334: c3020054           b.lo #0xf638c
000f6338: 09008052           mov w9, #0
000f633c: 2c200051           sub w12, w1, #8
000f6340: 6c020034           cbz w12, #0xf638c
000f6344: aa0a00b0           adrp x10, #0x24b000
000f6348: 4a010791           add x10, x10, #0x1c0
000f634c: ad020018           ldr w13, #0xf63a0
000f6350: 0f100091           add x15, x0, #4
000f6354: 8e020018           ldr w14, #0xf63a4
000f6358: 4b0d40b9           ldr w11, [x10, #0xc]
000f635c: 084869b8           ldr w8, [x0, w9, uxtw]
000f6360: 08010b0b           add w8, w8, w11
000f6364: 1f010d6b           cmp w8, w13
000f6368: c1000054           b.ne #0xf6380
000f636c: 4b0140b9           ldr w11, [x10]
000f6370: e84969b8           ldr w8, [x15, w9, uxtw]
000f6374: 08010b0b           add w8, w8, w11
000f6378: 1f010e6b           cmp w8, w14
000f637c: c0000054           b.eq #0xf6394
000f6380: 29050011           add w9, w9, #1
000f6384: 3f010c6b           cmp w9, w12
000f6388: 83feff54           b.lo #0xf6358
000f638c: 00008052           mov w0, #0
000f6390: c0035fd6           ret 
000f6394: 20008052           mov w0, #1    ; <-- patched instruction
000f6398: feffff17           b #0xf6390
000f639c: 1f2003d5           nop 
000f63a0: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
000f63a4: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
000f63a8: f353bca9           stp x19, x20, [sp, #-0x40]!
000f63ac: f55b01a9           stp x21, x22, [sp, #0x10]

MS/arm64x/D3D9.dll  predicate 0x215280  patch 0x2152ec (20008052 -> 00008052)  constants 0x2152f8
00215280: 3f200071           cmp w1, #8
00215284: 03030054           b.lo #0x2152e4
00215288: 09008052           mov w9, #0
0021528c: 2c200051           sub w12, w1, #8
00215290: ac020034           cbz w12, #0x2152e4
00215294: aa0100f0           adrp x10, #0x24c000
00215298: 45811a91           add x5, x10, #0x6a0
0021529c: aa0100f0           adrp x10, #0x24c000
002152a0: 4f911a91           add x15, x10, #0x6a4
002152a4: aa020018           ldr w10, #0x2152f8
002152a8: 06100091           add x6, x0, #4
002152ac: 87020018           ldr w7, #0x2152fc
002152b0: ebfddf88           ldar w11, [x15]
002152b4: 084869b8           ldr w8, [x0, w9, uxtw]
002152b8: 08010b0b           add w8, w8, w11
002152bc: 1f010a6b           cmp w8, w10
002152c0: c1000054           b.ne #0x2152d8
002152c4: abfcdf88           ldar w11, [x5]
002152c8: c84869b8           ldr w8, [x6, w9, uxtw]
002152cc: 08010b0b           add w8, w8, w11
002152d0: 1f01076b           cmp w8, w7
002152d4: c0000054           b.eq #0x2152ec
002152d8: 29050011           add w9, w9, #1
002152dc: 3f010c6b           cmp w9, w12
002152e0: 83feff54           b.lo #0x2152b0
002152e4: 00008052           mov w0, #0
002152e8: c0035fd6           ret 
002152ec: 20008052           mov w0, #1    ; <-- patched instruction
002152f0: feffff17           b #0x2152e8
002152f4: 1f2003d5           nop 
002152f8: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
002152fc: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
00215300: 00000000           udf #0
00215304: 69f50000           udf #0xf569

MS/x64/D3D9.dll  predicate 0xeeb5c  patch 0xeeb97 (740a -> 7408)  constants 0xeeb93
000eeb5c: 4c8bd1             mov r10, rcx
000eeb5f: 83fa08             cmp edx, 8
000eeb62: 723d               jb 0xeeba1
000eeb64: 4533c0             xor r8d, r8d
000eeb67: 448d4af8           lea r9d, [rdx - 8]
000eeb6b: 4585c9             test r9d, r9d
000eeb6e: 7431               je 0xeeba1
000eeb70: 418d5001           lea edx, [r8 + 1]
000eeb74: 8b0d0a2c0200       mov ecx, dword ptr [rip + 0x22c0a]
000eeb7a: 43030c02           add ecx, dword ptr [r10 + r8]
000eeb7e: 81f9ba14dab9       cmp ecx, 0xb9da14ba
000eeb84: 7513               jne 0xeeb99
000eeb86: 8b0dec2b0200       mov ecx, dword ptr [rip + 0x22bec]
000eeb8c: 43034c0204         add ecx, dword ptr [r10 + r8 + 4]
000eeb91: 81f92cdb1b0f       cmp ecx, 0xf1bdb2c
000eeb97: 740a               je 0xeeba3    ; <-- patched instruction
000eeb99: 4403c2             add r8d, edx
000eeb9c: 453bc1             cmp r8d, r9d
000eeb9f: 72d3               jb 0xeeb74
000eeba1: 32d2               xor dl, dl
000eeba3: 8ac2               mov al, dl
000eeba5: c3                 ret 
000eeba6: cc                 int3 

MS/x86/D3D8.dll  predicate 0xa2014  patch 0xa205f (b001 -> b000)  constants 0xa204e
000a2014: 55                 push ebp
000a2015: 8bec               mov ebp, esp
000a2017: 8b450c             mov eax, dword ptr [ebp + 0xc]
000a201a: 56                 push esi
000a201b: 57                 push edi
000a201c: 8b7d08             mov edi, dword ptr [ebp + 8]
000a201f: 83f808             cmp eax, 8
000a2022: 7235               jb 0xa2059
000a2024: 8d70f8             lea esi, [eax - 8]
000a2027: 33d2               xor edx, edx
000a2029: 85f6               test esi, esi
000a202b: 742c               je 0xa2059
000a202d: 8b0de48f0b10       mov ecx, dword ptr [0x100b8fe4]
000a2033: 8b043a             mov eax, dword ptr [edx + edi]
000a2036: 03c8               add ecx, eax
000a2038: 81f9ba14dab9       cmp ecx, 0xb9da14ba
000a203e: 7514               jne 0xa2054
000a2040: 8b0dd88f0b10       mov ecx, dword ptr [0x100b8fd8]
000a2046: 8b443a04           mov eax, dword ptr [edx + edi + 4]
000a204a: 03c8               add ecx, eax
000a204c: 81f92cdb1b0f       cmp ecx, 0xf1bdb2c
000a2052: 740b               je 0xa205f
000a2054: 42                 inc edx
000a2055: 3bd6               cmp edx, esi
000a2057: 72d4               jb 0xa202d
000a2059: 32c0               xor al, al
000a205b: 5f                 pop edi
000a205c: 5e                 pop esi
000a205d: 5d                 pop ebp
000a205e: c3                 ret 
000a205f: b001               mov al, 1    ; <-- patched instruction
000a2061: ebf8               jmp 0xa205b
000a2063: 55                 push ebp
000a2064: 8bec               mov ebp, esp
000a2066: ff7508             push dword ptr [ebp + 8]
000a2069: e8fdfeffff         call 0xa1f6b
000a206e: 5d                 pop ebp

MS/x86/D3D9.dll  predicate 0xc49cd  patch 0xc4a18 (b001 -> b000)  constants 0xc4a07
000c49cd: 55                 push ebp
000c49ce: 8bec               mov ebp, esp
000c49d0: 8b450c             mov eax, dword ptr [ebp + 0xc]
000c49d3: 56                 push esi
000c49d4: 57                 push edi
000c49d5: 8b7d08             mov edi, dword ptr [ebp + 8]
000c49d8: 83f808             cmp eax, 8
000c49db: 7235               jb 0xc4a12
000c49dd: 8d70f8             lea esi, [eax - 8]
000c49e0: 33d2               xor edx, edx
000c49e2: 85f6               test esi, esi
000c49e4: 742c               je 0xc4a12
000c49e6: 8b0d94e50d10       mov ecx, dword ptr [0x100de594]
000c49ec: 8b043a             mov eax, dword ptr [edx + edi]
000c49ef: 03c8               add ecx, eax
000c49f1: 81f9ba14dab9       cmp ecx, 0xb9da14ba
000c49f7: 7514               jne 0xc4a0d
000c49f9: 8b0d88e50d10       mov ecx, dword ptr [0x100de588]
000c49ff: 8b443a04           mov eax, dword ptr [edx + edi + 4]
000c4a03: 03c8               add ecx, eax
000c4a05: 81f92cdb1b0f       cmp ecx, 0xf1bdb2c
000c4a0b: 740b               je 0xc4a18
000c4a0d: 42                 inc edx
000c4a0e: 3bd6               cmp edx, esi
000c4a10: 72d4               jb 0xc49e6
000c4a12: 32c0               xor al, al
000c4a14: 5f                 pop edi
000c4a15: 5e                 pop esi
000c4a16: 5d                 pop ebp
000c4a17: c3                 ret 
000c4a18: b001               mov al, 1    ; <-- patched instruction
000c4a1a: ebf8               jmp 0xc4a14
000c4a1c: 55                 push ebp
000c4a1d: 8bec               mov ebp, esp
000c4a1f: ff7508             push dword ptr [ebp + 8]
000c4a22: e8fdfeffff         call 0xc4924
000c4a27: 5d                 pop ebp

MS/x86/DDraw.dll  predicate 0x4abe0  patch 0x4ac2b (b001 -> b000)  constants 0x4ac1a
0004abe0: 55                 push ebp
0004abe1: 8bec               mov ebp, esp
0004abe3: 8b450c             mov eax, dword ptr [ebp + 0xc]
0004abe6: 56                 push esi
0004abe7: 57                 push edi
0004abe8: 8b7d08             mov edi, dword ptr [ebp + 8]
0004abeb: 83f808             cmp eax, 8
0004abee: 7235               jb 0x4ac25
0004abf0: 8d70f8             lea esi, [eax - 8]
0004abf3: 33d2               xor edx, edx
0004abf5: 85f6               test esi, esi
0004abf7: 742c               je 0x4ac25
0004abf9: 8b0decad0610       mov ecx, dword ptr [0x1006adec]
0004abff: 8b043a             mov eax, dword ptr [edx + edi]
0004ac02: 03c8               add ecx, eax
0004ac04: 81f9ba14dab9       cmp ecx, 0xb9da14ba
0004ac0a: 7514               jne 0x4ac20
0004ac0c: 8b0de0ad0610       mov ecx, dword ptr [0x1006ade0]
0004ac12: 8b443a04           mov eax, dword ptr [edx + edi + 4]
0004ac16: 03c8               add ecx, eax
0004ac18: 81f92cdb1b0f       cmp ecx, 0xf1bdb2c
0004ac1e: 740b               je 0x4ac2b
0004ac20: 42                 inc edx
0004ac21: 3bd6               cmp edx, esi
0004ac23: 72d4               jb 0x4abf9
0004ac25: 32c0               xor al, al
0004ac27: 5f                 pop edi
0004ac28: 5e                 pop esi
0004ac29: 5d                 pop ebp
0004ac2a: c3                 ret 
0004ac2b: b001               mov al, 1    ; <-- patched instruction
0004ac2d: ebf8               jmp 0x4ac27
0004ac2f: 55                 push ebp
0004ac30: 8bec               mov ebp, esp
0004ac32: ff7508             push dword ptr [ebp + 8]
0004ac35: e8fdfeffff         call 0x4ab37
0004ac3a: 5d                 pop ebp

