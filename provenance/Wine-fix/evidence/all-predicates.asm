3Dfx/arm64/Glide.dll  predicate 0x5cde8  patch 0x5ce4c (20008052 -> 00008052)  constants 0x5ce58
0005cde8: 3f200071           cmp w1, #8
0005cdec: c3020054           b.lo #0x5ce44
0005cdf0: 09008052           mov w9, #0
0005cdf4: 2d200051           sub w13, w1, #8
0005cdf8: 6d020034           cbz w13, #0x5ce44
0005cdfc: 8a000090           adrp x10, #0x6c000
0005ce00: 4a811391           add x10, x10, #0x4e0
0005ce04: ae020018           ldr w14, #0x5ce58
0005ce08: af020018           ldr w15, #0x5ce5c
0005ce0c: 0c40298b           add x12, x0, w9, uxtw
0005ce10: 4b0d40b9           ldr w11, [x10, #0xc]
0005ce14: 880140b9           ldr w8, [x12]
0005ce18: 08010b0b           add w8, w8, w11
0005ce1c: 1f010e6b           cmp w8, w14
0005ce20: c1000054           b.ne #0x5ce38
0005ce24: 4b0140b9           ldr w11, [x10]
0005ce28: 880540b9           ldr w8, [x12, #4]
0005ce2c: 08010b0b           add w8, w8, w11
0005ce30: 1f010f6b           cmp w8, w15
0005ce34: c0000054           b.eq #0x5ce4c
0005ce38: 29050011           add w9, w9, #1
0005ce3c: 3f010d6b           cmp w9, w13
0005ce40: 63feff54           b.lo #0x5ce0c
0005ce44: 00008052           mov w0, #0
0005ce48: c0035fd6           ret 
0005ce4c: 20008052           mov w0, #1    ; <-- patched instruction
0005ce50: feffff17           b #0x5ce48
0005ce54: 1f2003d5           nop 
0005ce58: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
0005ce5c: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
0005ce60: f353bca9           stp x19, x20, [sp, #-0x40]!
0005ce64: f55b01a9           stp x21, x22, [sp, #0x10]

3Dfx/arm64/Glide2x.dll  predicate 0x5c568  patch 0x5c5cc (20008052 -> 00008052)  constants 0x5c5d8
0005c568: 3f200071           cmp w1, #8
0005c56c: c3020054           b.lo #0x5c5c4
0005c570: 09008052           mov w9, #0
0005c574: 2d200051           sub w13, w1, #8
0005c578: 6d020034           cbz w13, #0x5c5c4
0005c57c: 6a0000f0           adrp x10, #0x6b000
0005c580: 4a811391           add x10, x10, #0x4e0
0005c584: ae020018           ldr w14, #0x5c5d8
0005c588: af020018           ldr w15, #0x5c5dc
0005c58c: 0c40298b           add x12, x0, w9, uxtw
0005c590: 4b0d40b9           ldr w11, [x10, #0xc]
0005c594: 880140b9           ldr w8, [x12]
0005c598: 08010b0b           add w8, w8, w11
0005c59c: 1f010e6b           cmp w8, w14
0005c5a0: c1000054           b.ne #0x5c5b8
0005c5a4: 4b0140b9           ldr w11, [x10]
0005c5a8: 880540b9           ldr w8, [x12, #4]
0005c5ac: 08010b0b           add w8, w8, w11
0005c5b0: 1f010f6b           cmp w8, w15
0005c5b4: c0000054           b.eq #0x5c5cc
0005c5b8: 29050011           add w9, w9, #1
0005c5bc: 3f010d6b           cmp w9, w13
0005c5c0: 63feff54           b.lo #0x5c58c
0005c5c4: 00008052           mov w0, #0
0005c5c8: c0035fd6           ret 
0005c5cc: 20008052           mov w0, #1    ; <-- patched instruction
0005c5d0: feffff17           b #0x5c5c8
0005c5d4: 1f2003d5           nop 
0005c5d8: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
0005c5dc: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
0005c5e0: f353bca9           stp x19, x20, [sp, #-0x40]!
0005c5e4: f55b01a9           stp x21, x22, [sp, #0x10]

3Dfx/arm64/Glide3x.dll  predicate 0x5f880  patch 0x5f8e4 (20008052 -> 00008052)  constants 0x5f8f0
0005f880: 3f200071           cmp w1, #8
0005f884: c3020054           b.lo #0x5f8dc
0005f888: 09008052           mov w9, #0
0005f88c: 2d200051           sub w13, w1, #8
0005f890: 6d020034           cbz w13, #0x5f8dc
0005f894: 6a0000f0           adrp x10, #0x6e000
0005f898: 4ac11891           add x10, x10, #0x630
0005f89c: ae020018           ldr w14, #0x5f8f0
0005f8a0: af020018           ldr w15, #0x5f8f4
0005f8a4: 0c40298b           add x12, x0, w9, uxtw
0005f8a8: 4b0d40b9           ldr w11, [x10, #0xc]
0005f8ac: 880140b9           ldr w8, [x12]
0005f8b0: 08010b0b           add w8, w8, w11
0005f8b4: 1f010e6b           cmp w8, w14
0005f8b8: c1000054           b.ne #0x5f8d0
0005f8bc: 4b0140b9           ldr w11, [x10]
0005f8c0: 880540b9           ldr w8, [x12, #4]
0005f8c4: 08010b0b           add w8, w8, w11
0005f8c8: 1f010f6b           cmp w8, w15
0005f8cc: c0000054           b.eq #0x5f8e4
0005f8d0: 29050011           add w9, w9, #1
0005f8d4: 3f010d6b           cmp w9, w13
0005f8d8: 63feff54           b.lo #0x5f8a4
0005f8dc: 00008052           mov w0, #0
0005f8e0: c0035fd6           ret 
0005f8e4: 20008052           mov w0, #1    ; <-- patched instruction
0005f8e8: feffff17           b #0x5f8e0
0005f8ec: 1f2003d5           nop 
0005f8f0: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
0005f8f4: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
0005f8f8: f353bca9           stp x19, x20, [sp, #-0x40]!
0005f8fc: f55b01a9           stp x21, x22, [sp, #0x10]

3Dfx/arm64_chpe_x86/Glide.dll  predicate 0x7f7d0  patch 0x7f844 (20008052 -> 00008052)  constants 0x7f850
0007f7d0: 3f200071           cmp w1, #8
0007f7d4: 23030054           b.lo #0x7f838
0007f7d8: 0a008052           mov w10, #0
0007f7dc: 2d200051           sub w13, w1, #8
0007f7e0: cd020034           cbz w13, #0x7f838
0007f7e4: 490100d0           adrp x9, #0xa9000
0007f7e8: 27b11c11           add w7, w9, #0x72c
0007f7ec: 490100d0           adrp x9, #0xa9000
0007f7f0: 2ec11c11           add w14, w9, #0x730
0007f7f4: e9020018           ldr w9, #0x7f850
0007f7f8: ef020018           ldr w15, #0x7f854
0007f7fc: 4c01000b           add w12, w10, w0
0007f800: cbfddf88           ldar w11, [x14]
0007f804: 880140b9           ldr w8, [x12]
0007f808: 08010b0b           add w8, w8, w11
0007f80c: 1f01096b           cmp w8, w9
0007f810: e1000054           b.ne #0x7f82c
0007f814: 88110011           add w8, w12, #4
0007f818: ebfcdf88           ldar w11, [x7]
0007f81c: 080140b9           ldr w8, [x8]
0007f820: 08010b0b           add w8, w8, w11
0007f824: 1f010f6b           cmp w8, w15
0007f828: e0000054           b.eq #0x7f844
0007f82c: 4a050011           add w10, w10, #1
0007f830: 5f010d6b           cmp w10, w13
0007f834: 43feff54           b.lo #0x7f7fc
0007f838: 00008052           mov w0, #0
0007f83c: e003002a           mov w0, w0
0007f840: c0035fd6           ret 
0007f844: 20008052           mov w0, #1    ; <-- patched instruction
0007f848: fdffff17           b #0x7f83c
0007f84c: 1f2003d5           nop 
0007f850: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
0007f854: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
0007f858: 00000000           udf #0
0007f85c: 455b0100           .byte 0x45, 0x5b, 0x01, 0x00

3Dfx/arm64_chpe_x86/Glide2x.dll  predicate 0x7e690  patch 0x7e704 (20008052 -> 00008052)  constants 0x7e710
0007e690: 3f200071           cmp w1, #8
0007e694: 23030054           b.lo #0x7e6f8
0007e698: 0a008052           mov w10, #0
0007e69c: 2d200051           sub w13, w1, #8
0007e6a0: cd020034           cbz w13, #0x7e6f8
0007e6a4: 490100d0           adrp x9, #0xa8000
0007e6a8: 27b11c11           add w7, w9, #0x72c
0007e6ac: 490100d0           adrp x9, #0xa8000
0007e6b0: 2ec11c11           add w14, w9, #0x730
0007e6b4: e9020018           ldr w9, #0x7e710
0007e6b8: ef020018           ldr w15, #0x7e714
0007e6bc: 4c01000b           add w12, w10, w0
0007e6c0: cbfddf88           ldar w11, [x14]
0007e6c4: 880140b9           ldr w8, [x12]
0007e6c8: 08010b0b           add w8, w8, w11
0007e6cc: 1f01096b           cmp w8, w9
0007e6d0: e1000054           b.ne #0x7e6ec
0007e6d4: 88110011           add w8, w12, #4
0007e6d8: ebfcdf88           ldar w11, [x7]
0007e6dc: 080140b9           ldr w8, [x8]
0007e6e0: 08010b0b           add w8, w8, w11
0007e6e4: 1f010f6b           cmp w8, w15
0007e6e8: e0000054           b.eq #0x7e704
0007e6ec: 4a050011           add w10, w10, #1
0007e6f0: 5f010d6b           cmp w10, w13
0007e6f4: 43feff54           b.lo #0x7e6bc
0007e6f8: 00008052           mov w0, #0
0007e6fc: e003002a           mov w0, w0
0007e700: c0035fd6           ret 
0007e704: 20008052           mov w0, #1    ; <-- patched instruction
0007e708: fdffff17           b #0x7e6fc
0007e70c: 1f2003d5           nop 
0007e710: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
0007e714: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
0007e718: 00000000           udf #0
0007e71c: a5590100           .byte 0xa5, 0x59, 0x01, 0x00

3Dfx/arm64_chpe_x86/Glide3x.dll  predicate 0x831d0  patch 0x83244 (20008052 -> 00008052)  constants 0x83250
000831d0: 3f200071           cmp w1, #8
000831d4: 23030054           b.lo #0x83238
000831d8: 0a008052           mov w10, #0
000831dc: 2d200051           sub w13, w1, #8
000831e0: cd020034           cbz w13, #0x83238
000831e4: 490100b0           adrp x9, #0xac000
000831e8: 27312011           add w7, w9, #0x80c
000831ec: 490100b0           adrp x9, #0xac000
000831f0: 2e412011           add w14, w9, #0x810
000831f4: e9020018           ldr w9, #0x83250
000831f8: ef020018           ldr w15, #0x83254
000831fc: 4c01000b           add w12, w10, w0
00083200: cbfddf88           ldar w11, [x14]
00083204: 880140b9           ldr w8, [x12]
00083208: 08010b0b           add w8, w8, w11
0008320c: 1f01096b           cmp w8, w9
00083210: e1000054           b.ne #0x8322c
00083214: 88110011           add w8, w12, #4
00083218: ebfcdf88           ldar w11, [x7]
0008321c: 080140b9           ldr w8, [x8]
00083220: 08010b0b           add w8, w8, w11
00083224: 1f010f6b           cmp w8, w15
00083228: e0000054           b.eq #0x83244
0008322c: 4a050011           add w10, w10, #1
00083230: 5f010d6b           cmp w10, w13
00083234: 43feff54           b.lo #0x831fc
00083238: 00008052           mov w0, #0
0008323c: e003002a           mov w0, w0
00083240: c0035fd6           ret 
00083244: 20008052           mov w0, #1    ; <-- patched instruction
00083248: fdffff17           b #0x8323c
0008324c: 1f2003d5           nop 
00083250: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
00083254: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
00083258: 00000000           udf #0
0008325c: 65590100           .byte 0x65, 0x59, 0x01, 0x00

3Dfx/arm64_chpe_x86/Napalm/Glide3x.dll  predicate 0x88970  patch 0x889e4 (20008052 -> 00008052)  constants 0x889f0
00088970: 3f200071           cmp w1, #8
00088974: 23030054           b.lo #0x889d8
00088978: 0a008052           mov w10, #0
0008897c: 2d200051           sub w13, w1, #8
00088980: cd020034           cbz w13, #0x889d8
00088984: 69010090           adrp x9, #0xb4000
00088988: 27712711           add w7, w9, #0x9dc
0008898c: 69010090           adrp x9, #0xb4000
00088990: 2e812711           add w14, w9, #0x9e0
00088994: e9020018           ldr w9, #0x889f0
00088998: ef020018           ldr w15, #0x889f4
0008899c: 4c01000b           add w12, w10, w0
000889a0: cbfddf88           ldar w11, [x14]
000889a4: 880140b9           ldr w8, [x12]
000889a8: 08010b0b           add w8, w8, w11
000889ac: 1f01096b           cmp w8, w9
000889b0: e1000054           b.ne #0x889cc
000889b4: 88110011           add w8, w12, #4
000889b8: ebfcdf88           ldar w11, [x7]
000889bc: 080140b9           ldr w8, [x8]
000889c0: 08010b0b           add w8, w8, w11
000889c4: 1f010f6b           cmp w8, w15
000889c8: e0000054           b.eq #0x889e4
000889cc: 4a050011           add w10, w10, #1
000889d0: 5f010d6b           cmp w10, w13
000889d4: 43feff54           b.lo #0x8899c
000889d8: 00008052           mov w0, #0
000889dc: e003002a           mov w0, w0
000889e0: c0035fd6           ret 
000889e4: 20008052           mov w0, #1    ; <-- patched instruction
000889e8: fdffff17           b #0x889dc
000889ec: 1f2003d5           nop 
000889f0: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
000889f4: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
000889f8: 00000000           udf #0
000889fc: f5670100           .byte 0xf5, 0x67, 0x01, 0x00

3Dfx/x64/Glide.dll  predicate 0x58d9c  patch 0x58dd7 (740a -> 7408)  constants 0x58dd3
00058d9c: 4c8bd1             mov r10, rcx
00058d9f: 83fa08             cmp edx, 8
00058da2: 723d               jb 0x58de1
00058da4: 4533c0             xor r8d, r8d
00058da7: 448d4af8           lea r9d, [rdx - 8]
00058dab: 453bc1             cmp r8d, r9d
00058dae: 7331               jae 0x58de1
00058db0: 418d5001           lea edx, [r8 + 1]
00058db4: 8b0d42270100       mov ecx, dword ptr [rip + 0x12742]
00058dba: 43030c02           add ecx, dword ptr [r10 + r8]
00058dbe: 81f9ba14dab9       cmp ecx, 0xb9da14ba
00058dc4: 7513               jne 0x58dd9
00058dc6: 8b0d24270100       mov ecx, dword ptr [rip + 0x12724]
00058dcc: 43034c0204         add ecx, dword ptr [r10 + r8 + 4]
00058dd1: 81f92cdb1b0f       cmp ecx, 0xf1bdb2c
00058dd7: 740a               je 0x58de3    ; <-- patched instruction
00058dd9: 4403c2             add r8d, edx
00058ddc: 453bc1             cmp r8d, r9d
00058ddf: 72d3               jb 0x58db4
00058de1: 32d2               xor dl, dl
00058de3: 8ac2               mov al, dl
00058de5: c3                 ret 
00058de6: cc                 int3 

3Dfx/x64/Glide2x.dll  predicate 0x588e8  patch 0x58923 (740a -> 7408)  constants 0x5891f
000588e8: 4c8bd1             mov r10, rcx
000588eb: 83fa08             cmp edx, 8
000588ee: 723d               jb 0x5892d
000588f0: 4533c0             xor r8d, r8d
000588f3: 448d4af8           lea r9d, [rdx - 8]
000588f7: 453bc1             cmp r8d, r9d
000588fa: 7331               jae 0x5892d
000588fc: 418d5001           lea edx, [r8 + 1]
00058900: 8b0df62b0100       mov ecx, dword ptr [rip + 0x12bf6]
00058906: 43030c02           add ecx, dword ptr [r10 + r8]
0005890a: 81f9ba14dab9       cmp ecx, 0xb9da14ba
00058910: 7513               jne 0x58925
00058912: 8b0dd82b0100       mov ecx, dword ptr [rip + 0x12bd8]
00058918: 43034c0204         add ecx, dword ptr [r10 + r8 + 4]
0005891d: 81f92cdb1b0f       cmp ecx, 0xf1bdb2c
00058923: 740a               je 0x5892f    ; <-- patched instruction
00058925: 4403c2             add r8d, edx
00058928: 453bc1             cmp r8d, r9d
0005892b: 72d3               jb 0x58900
0005892d: 32d2               xor dl, dl
0005892f: 8ac2               mov al, dl
00058931: c3                 ret 
00058932: cc                 int3 

3Dfx/x64/Glide3x.dll  predicate 0x5aca8  patch 0x5ace3 (740a -> 7408)  constants 0x5acdf
0005aca8: 4c8bd1             mov r10, rcx
0005acab: 83fa08             cmp edx, 8
0005acae: 723d               jb 0x5aced
0005acb0: 4533c0             xor r8d, r8d
0005acb3: 448d4af8           lea r9d, [rdx - 8]
0005acb7: 453bc1             cmp r8d, r9d
0005acba: 7331               jae 0x5aced
0005acbc: 418d5001           lea edx, [r8 + 1]
0005acc0: 8b0d76190100       mov ecx, dword ptr [rip + 0x11976]
0005acc6: 43030c02           add ecx, dword ptr [r10 + r8]
0005acca: 81f9ba14dab9       cmp ecx, 0xb9da14ba
0005acd0: 7513               jne 0x5ace5
0005acd2: 8b0d58190100       mov ecx, dword ptr [rip + 0x11958]
0005acd8: 43034c0204         add ecx, dword ptr [r10 + r8 + 4]
0005acdd: 81f92cdb1b0f       cmp ecx, 0xf1bdb2c
0005ace3: 740a               je 0x5acef    ; <-- patched instruction
0005ace5: 4403c2             add r8d, edx
0005ace8: 453bc1             cmp r8d, r9d
0005aceb: 72d3               jb 0x5acc0
0005aced: 32d2               xor dl, dl
0005acef: 8ac2               mov al, dl
0005acf1: c3                 ret 
0005acf2: cc                 int3 

3Dfx/x86/Glide.dll  predicate 0x4d39d  patch 0x4d3e2 (b001 -> b000)  constants 0x4d3d1
0004d39d: 55                 push ebp
0004d39e: 8bec               mov ebp, esp
0004d3a0: 8b450c             mov eax, dword ptr [ebp + 0xc]
0004d3a3: 56                 push esi
0004d3a4: 57                 push edi
0004d3a5: 8b7d08             mov edi, dword ptr [ebp + 8]
0004d3a8: 83f808             cmp eax, 8
0004d3ab: 722f               jb 0x4d3dc
0004d3ad: 33d2               xor edx, edx
0004d3af: 8d70f8             lea esi, [eax - 8]
0004d3b2: eb24               jmp 0x4d3d8
0004d3b4: 8b0d48a40510       mov ecx, dword ptr [0x1005a448]
0004d3ba: 8b043a             mov eax, dword ptr [edx + edi]
0004d3bd: 03c8               add ecx, eax
0004d3bf: 81f9ba14dab9       cmp ecx, 0xb9da14ba
0004d3c5: 7510               jne 0x4d3d7
0004d3c7: a1dca30510         mov eax, dword ptr [0x1005a3dc]
0004d3cc: 03443a04           add eax, dword ptr [edx + edi + 4]
0004d3d0: 3d2cdb1b0f         cmp eax, 0xf1bdb2c
0004d3d5: 740b               je 0x4d3e2
0004d3d7: 42                 inc edx
0004d3d8: 3bd6               cmp edx, esi
0004d3da: 72d8               jb 0x4d3b4
0004d3dc: 32c0               xor al, al
0004d3de: 5f                 pop edi
0004d3df: 5e                 pop esi
0004d3e0: 5d                 pop ebp
0004d3e1: c3                 ret 
0004d3e2: b001               mov al, 1    ; <-- patched instruction
0004d3e4: ebf8               jmp 0x4d3de
0004d3e6: 55                 push ebp
0004d3e7: 8bec               mov ebp, esp
0004d3e9: ff7508             push dword ptr [ebp + 8]
0004d3ec: e80affffff         call 0x4d2fb
0004d3f1: 5d                 pop ebp

3Dfx/x86/Glide2x.dll  predicate 0x4d013  patch 0x4d058 (b001 -> b000)  constants 0x4d047
0004d013: 55                 push ebp
0004d014: 8bec               mov ebp, esp
0004d016: 8b450c             mov eax, dword ptr [ebp + 0xc]
0004d019: 56                 push esi
0004d01a: 57                 push edi
0004d01b: 8b7d08             mov edi, dword ptr [ebp + 8]
0004d01e: 83f808             cmp eax, 8
0004d021: 722f               jb 0x4d052
0004d023: 33d2               xor edx, edx
0004d025: 8d70f8             lea esi, [eax - 8]
0004d028: eb24               jmp 0x4d04e
0004d02a: 8b0d48940510       mov ecx, dword ptr [0x10059448]
0004d030: 8b043a             mov eax, dword ptr [edx + edi]
0004d033: 03c8               add ecx, eax
0004d035: 81f9ba14dab9       cmp ecx, 0xb9da14ba
0004d03b: 7510               jne 0x4d04d
0004d03d: a1dc930510         mov eax, dword ptr [0x100593dc]
0004d042: 03443a04           add eax, dword ptr [edx + edi + 4]
0004d046: 3d2cdb1b0f         cmp eax, 0xf1bdb2c
0004d04b: 740b               je 0x4d058
0004d04d: 42                 inc edx
0004d04e: 3bd6               cmp edx, esi
0004d050: 72d8               jb 0x4d02a
0004d052: 32c0               xor al, al
0004d054: 5f                 pop edi
0004d055: 5e                 pop esi
0004d056: 5d                 pop ebp
0004d057: c3                 ret 
0004d058: b001               mov al, 1    ; <-- patched instruction
0004d05a: ebf8               jmp 0x4d054
0004d05c: 55                 push ebp
0004d05d: 8bec               mov ebp, esp
0004d05f: ff7508             push dword ptr [ebp + 8]
0004d062: e80affffff         call 0x4cf71
0004d067: 5d                 pop ebp

3Dfx/x86/Glide3x.dll  predicate 0x4fbd4  patch 0x4fc19 (b001 -> b000)  constants 0x4fc08
0004fbd4: 55                 push ebp
0004fbd5: 8bec               mov ebp, esp
0004fbd7: 8b450c             mov eax, dword ptr [ebp + 0xc]
0004fbda: 56                 push esi
0004fbdb: 57                 push edi
0004fbdc: 8b7d08             mov edi, dword ptr [ebp + 8]
0004fbdf: 83f808             cmp eax, 8
0004fbe2: 722f               jb 0x4fc13
0004fbe4: 33d2               xor edx, edx
0004fbe6: 8d70f8             lea esi, [eax - 8]
0004fbe9: eb24               jmp 0x4fc0f
0004fbeb: 8b0d00b50510       mov ecx, dword ptr [0x1005b500]
0004fbf1: 8b043a             mov eax, dword ptr [edx + edi]
0004fbf4: 03c8               add ecx, eax
0004fbf6: 81f9ba14dab9       cmp ecx, 0xb9da14ba
0004fbfc: 7510               jne 0x4fc0e
0004fbfe: a194b40510         mov eax, dword ptr [0x1005b494]
0004fc03: 03443a04           add eax, dword ptr [edx + edi + 4]
0004fc07: 3d2cdb1b0f         cmp eax, 0xf1bdb2c
0004fc0c: 740b               je 0x4fc19
0004fc0e: 42                 inc edx
0004fc0f: 3bd6               cmp edx, esi
0004fc11: 72d8               jb 0x4fbeb
0004fc13: 32c0               xor al, al
0004fc15: 5f                 pop edi
0004fc16: 5e                 pop esi
0004fc17: 5d                 pop ebp
0004fc18: c3                 ret 
0004fc19: b001               mov al, 1    ; <-- patched instruction
0004fc1b: ebf8               jmp 0x4fc15
0004fc1d: 55                 push ebp
0004fc1e: 8bec               mov ebp, esp
0004fc20: ff7508             push dword ptr [ebp + 8]
0004fc23: e80affffff         call 0x4fb32
0004fc28: 5d                 pop ebp

3Dfx/x86/Napalm/Glide3x.dll  predicate 0x52f22  patch 0x52f67 (b001 -> b000)  constants 0x52f56
00052f22: 55                 push ebp
00052f23: 8bec               mov ebp, esp
00052f25: 8b450c             mov eax, dword ptr [ebp + 0xc]
00052f28: 56                 push esi
00052f29: 57                 push edi
00052f2a: 8b7d08             mov edi, dword ptr [ebp + 8]
00052f2d: 83f808             cmp eax, 8
00052f30: 722f               jb 0x52f61
00052f32: 33d2               xor edx, edx
00052f34: 8d70f8             lea esi, [eax - 8]
00052f37: eb24               jmp 0x52f5d
00052f39: 8b0dd4f60510       mov ecx, dword ptr [0x1005f6d4]
00052f3f: 8b043a             mov eax, dword ptr [edx + edi]
00052f42: 03c8               add ecx, eax
00052f44: 81f9ba14dab9       cmp ecx, 0xb9da14ba
00052f4a: 7510               jne 0x52f5c
00052f4c: a1c8f60510         mov eax, dword ptr [0x1005f6c8]
00052f51: 03443a04           add eax, dword ptr [edx + edi + 4]
00052f55: 3d2cdb1b0f         cmp eax, 0xf1bdb2c
00052f5a: 740b               je 0x52f67
00052f5c: 42                 inc edx
00052f5d: 3bd6               cmp edx, esi
00052f5f: 72d8               jb 0x52f39
00052f61: 32c0               xor al, al
00052f63: 5f                 pop edi
00052f64: 5e                 pop esi
00052f65: 5d                 pop ebp
00052f66: c3                 ret 
00052f67: b001               mov al, 1    ; <-- patched instruction
00052f69: ebf8               jmp 0x52f63
00052f6b: 55                 push ebp
00052f6c: 8bec               mov ebp, esp
00052f6e: ff7508             push dword ptr [ebp + 8]
00052f71: e80affffff         call 0x52e80
00052f76: 5d                 pop ebp

MS/arm64_chpe_x86/D3D8.dll  predicate 0x10c540  patch 0x10c5b4 (20008052 -> 00008052)  constants 0x10c5c0
0010c540: 3f200071           cmp w1, #8
0010c544: 23030054           b.lo #0x10c5a8
0010c548: 0a008052           mov w10, #0
0010c54c: 2d200051           sub w13, w1, #8
0010c550: cd020034           cbz w13, #0x10c5a8
0010c554: 490200f0           adrp x9, #0x157000
0010c558: 27e11011           add w7, w9, #0x438
0010c55c: 490200f0           adrp x9, #0x157000
0010c560: 2ef11011           add w14, w9, #0x43c
0010c564: e9020018           ldr w9, #0x10c5c0
0010c568: ef020018           ldr w15, #0x10c5c4
0010c56c: 4c01000b           add w12, w10, w0
0010c570: cbfddf88           ldar w11, [x14]
0010c574: 880140b9           ldr w8, [x12]
0010c578: 08010b0b           add w8, w8, w11
0010c57c: 1f01096b           cmp w8, w9
0010c580: e1000054           b.ne #0x10c59c
0010c584: 88110011           add w8, w12, #4
0010c588: ebfcdf88           ldar w11, [x7]
0010c58c: 080140b9           ldr w8, [x8]
0010c590: 08010b0b           add w8, w8, w11
0010c594: 1f010f6b           cmp w8, w15
0010c598: e0000054           b.eq #0x10c5b4
0010c59c: 4a050011           add w10, w10, #1
0010c5a0: 5f010d6b           cmp w10, w13
0010c5a4: 43feff54           b.lo #0x10c56c
0010c5a8: 00008052           mov w0, #0
0010c5ac: e003002a           mov w0, w0
0010c5b0: c0035fd6           ret 
0010c5b4: 20008052           mov w0, #1    ; <-- patched instruction
0010c5b8: fdffff17           b #0x10c5ac
0010c5bc: 1f2003d5           nop 
0010c5c0: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
0010c5c4: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
0010c5c8: 00000000           udf #0
0010c5cc: fded0200           .byte 0xfd, 0xed, 0x02, 0x00

MS/arm64_chpe_x86/D3D9.dll  predicate 0x1444d0  patch 0x144544 (20008052 -> 00008052)  constants 0x144550
001444d0: 3f200071           cmp w1, #8
001444d4: 23030054           b.lo #0x144538
001444d8: 0a008052           mov w10, #0
001444dc: 2d200051           sub w13, w1, #8
001444e0: cd020034           cbz w13, #0x144538
001444e4: 89020090           adrp x9, #0x194000
001444e8: 27a12711           add w7, w9, #0x9e8
001444ec: 89020090           adrp x9, #0x194000
001444f0: 2eb12711           add w14, w9, #0x9ec
001444f4: e9020018           ldr w9, #0x144550
001444f8: ef020018           ldr w15, #0x144554
001444fc: 4c01000b           add w12, w10, w0
00144500: cbfddf88           ldar w11, [x14]
00144504: 880140b9           ldr w8, [x12]
00144508: 08010b0b           add w8, w8, w11
0014450c: 1f01096b           cmp w8, w9
00144510: e1000054           b.ne #0x14452c
00144514: 88110011           add w8, w12, #4
00144518: ebfcdf88           ldar w11, [x7]
0014451c: 080140b9           ldr w8, [x8]
00144520: 08010b0b           add w8, w8, w11
00144524: 1f010f6b           cmp w8, w15
00144528: e0000054           b.eq #0x144544
0014452c: 4a050011           add w10, w10, #1
00144530: 5f010d6b           cmp w10, w13
00144534: 43feff54           b.lo #0x1444fc
00144538: 00008052           mov w0, #0
0014453c: e003002a           mov w0, w0
00144540: c0035fd6           ret 
00144544: 20008052           mov w0, #1    ; <-- patched instruction
00144548: fdffff17           b #0x14453c
0014454c: 1f2003d5           nop 
00144550: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
00144554: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
00144558: 00000000           udf #0
0014455c: bd220300           .byte 0xbd, 0x22, 0x03, 0x00

MS/arm64_chpe_x86/DDraw.dll  predicate 0x7beb0  patch 0x7bf24 (20008052 -> 00008052)  constants 0x7bf30
0007beb0: 3f200071           cmp w1, #8
0007beb4: 23030054           b.lo #0x7bf18
0007beb8: 0a008052           mov w10, #0
0007bebc: 2d200051           sub w13, w1, #8
0007bec0: cd020034           cbz w13, #0x7bf18
0007bec4: 890200b0           adrp x9, #0xcc000
0007bec8: 27e10511           add w7, w9, #0x178
0007becc: 890200b0           adrp x9, #0xcc000
0007bed0: 2ef10511           add w14, w9, #0x17c
0007bed4: e9020018           ldr w9, #0x7bf30
0007bed8: ef020018           ldr w15, #0x7bf34
0007bedc: 4c01000b           add w12, w10, w0
0007bee0: cbfddf88           ldar w11, [x14]
0007bee4: 880140b9           ldr w8, [x12]
0007bee8: 08010b0b           add w8, w8, w11
0007beec: 1f01096b           cmp w8, w9
0007bef0: e1000054           b.ne #0x7bf0c
0007bef4: 88110011           add w8, w12, #4
0007bef8: ebfcdf88           ldar w11, [x7]
0007befc: 080140b9           ldr w8, [x8]
0007bf00: 08010b0b           add w8, w8, w11
0007bf04: 1f010f6b           cmp w8, w15
0007bf08: e0000054           b.eq #0x7bf24
0007bf0c: 4a050011           add w10, w10, #1
0007bf10: 5f010d6b           cmp w10, w13
0007bf14: 43feff54           b.lo #0x7bedc
0007bf18: 00008052           mov w0, #0
0007bf1c: e003002a           mov w0, w0
0007bf20: c0035fd6           ret 
0007bf24: 20008052           mov w0, #1    ; <-- patched instruction
0007bf28: fdffff17           b #0x7bf1c
0007bf2c: 1f2003d5           nop 
0007bf30: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
0007bf34: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
0007bf38: 00000000           udf #0
0007bf3c: 25480300           .byte 0x25, 0x48, 0x03, 0x00

MS/arm64x/D3D9.dll  predicate 0xf1cf8  patch 0xf1d5c (20008052 -> 00008052)  constants 0xf1d68
000f1cf8: 3f200071           cmp w1, #8
000f1cfc: c3020054           b.lo #0xf1d54
000f1d00: 09008052           mov w9, #0
000f1d04: 2d200051           sub w13, w1, #8
000f1d08: 6d020034           cbz w13, #0xf1d54
000f1d0c: 8a0a00f0           adrp x10, #0x244000
000f1d10: 4a010791           add x10, x10, #0x1c0
000f1d14: ae020018           ldr w14, #0xf1d68
000f1d18: af020018           ldr w15, #0xf1d6c
000f1d1c: 0c40298b           add x12, x0, w9, uxtw
000f1d20: 4b0d40b9           ldr w11, [x10, #0xc]
000f1d24: 880140b9           ldr w8, [x12]
000f1d28: 08010b0b           add w8, w8, w11
000f1d2c: 1f010e6b           cmp w8, w14
000f1d30: c1000054           b.ne #0xf1d48
000f1d34: 4b0140b9           ldr w11, [x10]
000f1d38: 880540b9           ldr w8, [x12, #4]
000f1d3c: 08010b0b           add w8, w8, w11
000f1d40: 1f010f6b           cmp w8, w15
000f1d44: c0000054           b.eq #0xf1d5c
000f1d48: 29050011           add w9, w9, #1
000f1d4c: 3f010d6b           cmp w9, w13
000f1d50: 63feff54           b.lo #0xf1d1c
000f1d54: 00008052           mov w0, #0
000f1d58: c0035fd6           ret 
000f1d5c: 20008052           mov w0, #1    ; <-- patched instruction
000f1d60: feffff17           b #0xf1d58
000f1d64: 1f2003d5           nop 
000f1d68: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
000f1d6c: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
000f1d70: f353bca9           stp x19, x20, [sp, #-0x40]!
000f1d74: f55b01a9           stp x21, x22, [sp, #0x10]

MS/arm64x/D3D9.dll  predicate 0x20d928  patch 0x20d994 (20008052 -> 00008052)  constants 0x20d9a0
0020d928: 3f200071           cmp w1, #8
0020d92c: 03030054           b.lo #0x20d98c
0020d930: 0a008052           mov w10, #0
0020d934: 2f200051           sub w15, w1, #8
0020d938: af020034           cbz w15, #0x20d98c
0020d93c: c9010090           adrp x9, #0x245000
0020d940: 25811a91           add x5, x9, #0x6a0
0020d944: c9010090           adrp x9, #0x245000
0020d948: 27911a91           add x7, x9, #0x6a4
0020d94c: a9020018           ldr w9, #0x20d9a0
0020d950: a6020018           ldr w6, #0x20d9a4
0020d954: 0c402a8b           add x12, x0, w10, uxtw
0020d958: ebfcdf88           ldar w11, [x7]
0020d95c: 880140b9           ldr w8, [x12]
0020d960: 08010b0b           add w8, w8, w11
0020d964: 1f01096b           cmp w8, w9
0020d968: c1000054           b.ne #0x20d980
0020d96c: abfcdf88           ldar w11, [x5]
0020d970: 880540b9           ldr w8, [x12, #4]
0020d974: 08010b0b           add w8, w8, w11
0020d978: 1f01066b           cmp w8, w6
0020d97c: c0000054           b.eq #0x20d994
0020d980: 4a050011           add w10, w10, #1
0020d984: 5f010f6b           cmp w10, w15
0020d988: 63feff54           b.lo #0x20d954
0020d98c: 00008052           mov w0, #0
0020d990: c0035fd6           ret 
0020d994: 20008052           mov w0, #1    ; <-- patched instruction
0020d998: feffff17           b #0x20d990
0020d99c: 1f2003d5           nop 
0020d9a0: ba14dab9           .byte 0xba, 0x14, 0xda, 0xb9
0020d9a4: 2cdb1b0f           .byte 0x2c, 0xdb, 0x1b, 0x0f
0020d9a8: 00000000           udf #0
0020d9ac: d1020100           .byte 0xd1, 0x02, 0x01, 0x00

MS/x64/D3D9.dll  predicate 0xec768  patch 0xec7a3 (740a -> 7408)  constants 0xec79f
000ec768: 4c8bd1             mov r10, rcx
000ec76b: 83fa08             cmp edx, 8
000ec76e: 723d               jb 0xec7ad
000ec770: 4533c0             xor r8d, r8d
000ec773: 448d4af8           lea r9d, [rdx - 8]
000ec777: 453bc1             cmp r8d, r9d
000ec77a: 7331               jae 0xec7ad
000ec77c: 418d5001           lea edx, [r8 + 1]
000ec780: 8b0dfe1f0200       mov ecx, dword ptr [rip + 0x21ffe]
000ec786: 43030c02           add ecx, dword ptr [r10 + r8]
000ec78a: 81f9ba14dab9       cmp ecx, 0xb9da14ba
000ec790: 7513               jne 0xec7a5
000ec792: 8b0de01f0200       mov ecx, dword ptr [rip + 0x21fe0]
000ec798: 43034c0204         add ecx, dword ptr [r10 + r8 + 4]
000ec79d: 81f92cdb1b0f       cmp ecx, 0xf1bdb2c
000ec7a3: 740a               je 0xec7af    ; <-- patched instruction
000ec7a5: 4403c2             add r8d, edx
000ec7a8: 453bc1             cmp r8d, r9d
000ec7ab: 72d3               jb 0xec780
000ec7ad: 32d2               xor dl, dl
000ec7af: 8ac2               mov al, dl
000ec7b1: c3                 ret 
000ec7b2: cc                 int3 

MS/x86/D3D8.dll  predicate 0xa2b69  patch 0xa2bae (b001 -> b000)  constants 0xa2b9d
000a2b69: 55                 push ebp
000a2b6a: 8bec               mov ebp, esp
000a2b6c: 8b450c             mov eax, dword ptr [ebp + 0xc]
000a2b6f: 56                 push esi
000a2b70: 57                 push edi
000a2b71: 8b7d08             mov edi, dword ptr [ebp + 8]
000a2b74: 83f808             cmp eax, 8
000a2b77: 722f               jb 0xa2ba8
000a2b79: 33d2               xor edx, edx
000a2b7b: 8d70f8             lea esi, [eax - 8]
000a2b7e: eb24               jmp 0xa2ba4
000a2b80: 8b0de4af0b10       mov ecx, dword ptr [0x100bafe4]
000a2b86: 8b043a             mov eax, dword ptr [edx + edi]
000a2b89: 03c8               add ecx, eax
000a2b8b: 81f9ba14dab9       cmp ecx, 0xb9da14ba
000a2b91: 7510               jne 0xa2ba3
000a2b93: a1d8af0b10         mov eax, dword ptr [0x100bafd8]
000a2b98: 03443a04           add eax, dword ptr [edx + edi + 4]
000a2b9c: 3d2cdb1b0f         cmp eax, 0xf1bdb2c
000a2ba1: 740b               je 0xa2bae
000a2ba3: 42                 inc edx
000a2ba4: 3bd6               cmp edx, esi
000a2ba6: 72d8               jb 0xa2b80
000a2ba8: 32c0               xor al, al
000a2baa: 5f                 pop edi
000a2bab: 5e                 pop esi
000a2bac: 5d                 pop ebp
000a2bad: c3                 ret 
000a2bae: b001               mov al, 1    ; <-- patched instruction
000a2bb0: ebf8               jmp 0xa2baa
000a2bb2: 55                 push ebp
000a2bb3: 8bec               mov ebp, esp
000a2bb5: ff7508             push dword ptr [ebp + 8]
000a2bb8: e80affffff         call 0xa2ac7
000a2bbd: 5d                 pop ebp

MS/x86/D3D9.dll  predicate 0xc529c  patch 0xc52e1 (b001 -> b000)  constants 0xc52d0
000c529c: 55                 push ebp
000c529d: 8bec               mov ebp, esp
000c529f: 8b450c             mov eax, dword ptr [ebp + 0xc]
000c52a2: 56                 push esi
000c52a3: 57                 push edi
000c52a4: 8b7d08             mov edi, dword ptr [ebp + 8]
000c52a7: 83f808             cmp eax, 8
000c52aa: 722f               jb 0xc52db
000c52ac: 33d2               xor edx, edx
000c52ae: 8d70f8             lea esi, [eax - 8]
000c52b1: eb24               jmp 0xc52d7
000c52b3: 8b0d94f50d10       mov ecx, dword ptr [0x100df594]
000c52b9: 8b043a             mov eax, dword ptr [edx + edi]
000c52bc: 03c8               add ecx, eax
000c52be: 81f9ba14dab9       cmp ecx, 0xb9da14ba
000c52c4: 7510               jne 0xc52d6
000c52c6: a188f50d10         mov eax, dword ptr [0x100df588]
000c52cb: 03443a04           add eax, dword ptr [edx + edi + 4]
000c52cf: 3d2cdb1b0f         cmp eax, 0xf1bdb2c
000c52d4: 740b               je 0xc52e1
000c52d6: 42                 inc edx
000c52d7: 3bd6               cmp edx, esi
000c52d9: 72d8               jb 0xc52b3
000c52db: 32c0               xor al, al
000c52dd: 5f                 pop edi
000c52de: 5e                 pop esi
000c52df: 5d                 pop ebp
000c52e0: c3                 ret 
000c52e1: b001               mov al, 1    ; <-- patched instruction
000c52e3: ebf8               jmp 0xc52dd
000c52e5: 55                 push ebp
000c52e6: 8bec               mov ebp, esp
000c52e8: ff7508             push dword ptr [ebp + 8]
000c52eb: e80affffff         call 0xc51fa
000c52f0: 5d                 pop ebp

MS/x86/DDraw.dll  predicate 0x4ad61  patch 0x4ada6 (b001 -> b000)  constants 0x4ad95
0004ad61: 55                 push ebp
0004ad62: 8bec               mov ebp, esp
0004ad64: 8b450c             mov eax, dword ptr [ebp + 0xc]
0004ad67: 56                 push esi
0004ad68: 57                 push edi
0004ad69: 8b7d08             mov edi, dword ptr [ebp + 8]
0004ad6c: 83f808             cmp eax, 8
0004ad6f: 722f               jb 0x4ada0
0004ad71: 33d2               xor edx, edx
0004ad73: 8d70f8             lea esi, [eax - 8]
0004ad76: eb24               jmp 0x4ad9c
0004ad78: 8b0d84b90610       mov ecx, dword ptr [0x1006b984]
0004ad7e: 8b043a             mov eax, dword ptr [edx + edi]
0004ad81: 03c8               add ecx, eax
0004ad83: 81f9ba14dab9       cmp ecx, 0xb9da14ba
0004ad89: 7510               jne 0x4ad9b
0004ad8b: a178b90610         mov eax, dword ptr [0x1006b978]
0004ad90: 03443a04           add eax, dword ptr [edx + edi + 4]
0004ad94: 3d2cdb1b0f         cmp eax, 0xf1bdb2c
0004ad99: 740b               je 0x4ada6
0004ad9b: 42                 inc edx
0004ad9c: 3bd6               cmp edx, esi
0004ad9e: 72d8               jb 0x4ad78
0004ada0: 32c0               xor al, al
0004ada2: 5f                 pop edi
0004ada3: 5e                 pop esi
0004ada4: 5d                 pop ebp
0004ada5: c3                 ret 
0004ada6: b001               mov al, 1    ; <-- patched instruction
0004ada8: ebf8               jmp 0x4ada2
0004adaa: 55                 push ebp
0004adab: 8bec               mov ebp, esp
0004adad: ff7508             push dword ptr [ebp + 8]
0004adb0: e80affffff         call 0x4acbf
0004adb5: 5d                 pop ebp

