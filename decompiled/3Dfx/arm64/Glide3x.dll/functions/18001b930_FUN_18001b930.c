/*
 * FUN_18001b930 at 18001b930
 * int __cdecl FUN_18001b930(longlong param_1, ulonglong param_2, int param_3)
 * Address ranges: 18001b930-18001beef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18001b930(longlong param_1,ulonglong param_2,int param_3)

{
  DWORD dwMilliseconds;
  undefined ***pppuVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  uint uVar11;
  DWORD DVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  LARGE_INTEGER local_260;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined8 local_250;
  undefined4 local_248;
  undefined4 local_244;
  undefined8 local_240;
  float local_238;
  float local_234;
  undefined4 local_230;
  undefined4 local_22c;
  uint local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined8 local_21c;
  undefined8 uStack_214;
  undefined4 local_20c;
  undefined **local_208;
  longlong lStack_200;
  longlong local_1f8;
  longlong local_1f0;
  undefined4 local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined4 local_1b0;
  undefined2 local_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  int aiStack_198 [11];
  undefined1 local_16c;
  
  lVar16 = param_1 + (param_2 & 0xffffffff) * 0x170;
  uVar17 = *(ulonglong *)(lVar16 + 0x220);
  uVar15 = *(ulonglong *)(lVar16 + 0x228);
  if (uVar17 == uVar15) {
    uVar17 = 0;
  }
  uVar18 = *(int *)(lVar16 + 0x230) + 1;
  lVar9 = *(longlong *)(param_1 + 8);
  lVar13 = *(longlong *)(lVar9 + 8);
  iVar6 = *(int *)(lVar13 + 0xeb);
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      iVar6 = 0;
      if (*(int *)(lVar9 + 0x2d04) == 2) {
        iVar6 = 4;
      }
      if (*(int *)(lVar9 + 0x2d04) == 1) {
        iVar6 = 2;
      }
      if (iVar6 == 0) goto LAB_18001bc7c;
    }
    else {
      if (iVar6 != 2) goto LAB_18001bc7c;
      if (*(int *)(lVar13 + 0xe7) == 1) {
        iVar6 = 2;
      }
      else {
        if (*(int *)(lVar13 + 0xe7) != 2) goto LAB_18001bc7c;
        iVar6 = 4;
      }
    }
    lVar14 = *(longlong *)(param_1 + 0x10);
    uVar11 = *(uint *)(lVar13 + 0xef);
    if (*(uint *)(lVar13 + 0xef) == 0) {
      uVar2 = *(uint *)(lVar9 + 0xa8);
      if (uVar2 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18001b9fc);
        (*pcVar4)();
      }
      uVar11 = 0;
      if (uVar2 != 0) {
        uVar11 = *(uint *)(lVar9 + 0xb0) / uVar2;
      }
      uVar2 = *(uint *)(lVar9 + 0xac);
      if (uVar2 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18001ba10);
        (*pcVar4)();
      }
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = *(uint *)(lVar9 + 0xb4) / uVar2;
      }
      if (uVar11 == 0) {
        uVar11 = 1;
      }
      if (uVar3 == 0) {
        uVar3 = 1;
      }
      if (uVar3 <= uVar11) {
        uVar11 = uVar3;
      }
    }
    if (*(uint *)(lVar9 + 0x2d40) != uVar11) {
      *(uint *)(lVar9 + 0x2d40) = uVar11;
      *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x32f0) = 1;
    }
    FUN_180055a68(*(longlong **)(*(longlong *)(param_1 + 0x140) + 0x3330),lVar14,1);
    if (*(longlong *)(lVar14 + 0xda0) != 0) {
      bVar5 = FUN_18000da18(*(longlong *)(param_1 + 0x140));
      if (uVar17 != 0) {
        FUN_18004d2f0(*(ulonglong *)
                       (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),uVar15,0,0,
                      0x1000);
        FUN_18004d2f0(*(ulonglong *)
                       (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548),uVar17,0,0,
                      0x2000);
        FUN_18004e3c0(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1548)
                      ,uVar15,0,uVar17,0,*(undefined4 *)(lVar16 + 0x14c));
      }
      FUN_18000dd58(*(longlong *)(param_1 + 0x140),bVar5,0);
      local_260.s.LowPart =
           *(undefined4 *)
            (&DAT_180064f58 + (longlong)*(int *)(*(longlong *)(param_1 + 0x10) + 0x34) * 4);
      thunk_FUN_180001130((undefined8 *)aiStack_198,(undefined8 *)&DAT_1800649d0,0x148);
      local_16c = 0xf;
      uVar7 = FUN_18000f930((longlong *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x19b8),
                            aiStack_198);
      *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x33e0) = uVar7;
      uVar7 = FUN_18000fbb8((longlong *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x19a0),
                            (int *)&DAT_180064928);
      *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x33f8) = uVar7;
      uVar7 = FUN_18000f6f0((longlong *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x19e8),
                            (uint *)&DAT_180064960);
      *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x33f0) = uVar7;
      *(DWORD *)(*(longlong *)(param_1 + 0x140) + 0x3414) = local_260.s.LowPart;
      *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3418) = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3434) = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x3438) = 1;
      *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x343c) = 0;
      *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x345a) = 1;
      lVar9 = *(longlong *)(param_1 + 0x140);
      local_240 = 0;
      local_238 = (float)*(uint *)(lVar9 + 0xb0);
      local_230 = 0;
      local_234 = (float)*(uint *)(lVar9 + 0xb4);
      local_22c = 0x3f800000;
      FUN_18004e2c8(*(longlong *)(*(longlong *)(lVar9 + 0x3340) + 0x1548),1,(longlong)&local_240);
      lVar9 = *(longlong *)(param_1 + 0x140);
      local_250 = 0;
      local_248 = *(undefined4 *)(lVar9 + 0xb0);
      local_244 = *(undefined4 *)(lVar9 + 0xb4);
      FUN_18004e200(*(longlong *)(*(longlong *)(lVar9 + 0x3340) + 0x1548),1,(longlong)&local_250);
      local_260.QuadPart = 0;
      local_258 = *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0xb0);
      uStack_254 = *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0xb4);
      lVar9 = 0x15;
      if (iVar6 != 2) {
        lVar9 = 0x16;
      }
      FUN_180018de8(param_1,(int *)&local_260.QuadPart,*(undefined8 *)(param_1 + lVar9 * 8 + 0xb58),
                    uVar18,*(uint *)(lVar14 + 0xdb4),uVar15,*(ulonglong *)(lVar14 + 0xda0),bVar5);
      FUN_18000e550(*(longlong *)(param_1 + 0x140));
      uVar15 = *(ulonglong *)(lVar14 + 0xda0);
      uVar17 = 0;
      uVar18 = *(uint *)(lVar14 + 0xdb0);
    }
  }
LAB_18001bc7c:
  lVar9 = *(longlong *)(param_1 + 0x140);
  local_208 = &PTR_FUN_180066768;
  local_1f8 = lVar16 + 0x148;
  local_1e0 = *(undefined8 *)(lVar9 + 0xa0);
  local_1a0 = *(undefined4 *)(*(longlong *)(lVar9 + 8) + 0xde);
  uStack_1a4 = *(undefined4 *)(*(longlong *)(lVar9 + 8) + 0xda);
  local_1e8 = *(undefined4 *)(lVar9 + 0x3338);
  uStack_1d8 = 0;
  local_1d0 = 0;
  uStack_1c8 = 0;
  local_1c0 = 0;
  uStack_1b8 = 0;
  local_1b0 = 0;
  local_1ac = 0;
  local_1a8 = 0;
  lStack_200 = param_1;
  local_1f0 = param_1;
  puVar8 = FUN_180054f98(*(longlong **)(lVar9 + 0x3330),&local_1f0);
  lVar9 = *(longlong *)(param_1 + 0x140);
  if (((*(uint *)(*(longlong *)(lVar9 + 8) + 0xc2) >> 2 & 1) == 0) &&
     (*(char *)(param_1 + 0x12e) == '\0')) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  local_228 = *(uint *)(*(longlong *)(lVar9 + 8) + 0xc);
  local_224 = *(undefined4 *)(*(longlong *)(lVar9 + 8) + 0x10);
  local_220 = *(undefined4 *)(*(longlong *)(lVar9 + 8) + 0x14);
  if (bVar5) {
    puVar10 = (undefined8 *)(lVar9 + 0xcc);
  }
  else {
    puVar10 = (undefined8 *)&DAT_1800666b8;
  }
  uStack_214 = puVar10[1];
  local_21c = *puVar10;
  local_20c = *(undefined4 *)
               (&DAT_180066770 + (longlong)*(int *)(*(longlong *)(lVar9 + 8) + 0xca) * 4);
  pppuVar1 = &local_208;
  if (*(char *)(lVar9 + 0x2c82) == '\0') {
    pppuVar1 = (undefined ***)0x0;
  }
  FUN_180057c48(*(longlong **)(lVar9 + 0x3330),(longlong)puVar8,uVar15,uVar18,uVar17,
                *(int *)(lVar16 + 0x14c),param_3,&local_228,pppuVar1);
  if ((puVar8 != (undefined8 *)0x0) && (0 < (longlong)puVar8[0x1ab])) {
    lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3330);
    QueryPerformanceCounter(&local_260);
    lVar16 = puVar8[0x1ac];
    if ((0 < lVar16) && (lVar13 = puVar8[0x1ab], local_260.QuadPart - lVar16 < lVar13)) {
      do {
        lVar14 = *(longlong *)(lVar9 + 0x6a0);
        if (lVar14 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18001be00);
          (*pcVar4)();
        }
        uVar17 = 0;
        if (lVar14 != 0) {
          uVar17 = (((lVar16 - (longlong)local_260) + lVar13) * 10) / lVar14;
        }
        if ((0x10 < (uint)uVar17) && (*(code **)(lVar9 + 0x300) != (code *)0x0)) {
          if (*(char *)(lVar9 + 0x314) == '\0') {
            iVar6 = (**(code **)(lVar9 + 0x300))(1);
            if (iVar6 == 0) {
              *(undefined1 *)(lVar9 + 0x314) = 1;
            }
            else {
              *(undefined8 *)(lVar9 + 0x300) = 0;
              *(undefined8 *)(lVar9 + 0x308) = 0;
            }
          }
          DVar12 = (DWORD)((uVar17 & 0xffffffff) / 10);
          dwMilliseconds = DVar12 - 1;
          if (5 < (uint)uVar17 + (int)((uVar17 & 0xffffffff) / 10) * -10) {
            dwMilliseconds = DVar12;
          }
          Sleep(dwMilliseconds);
        }
        DataMemoryBarrier(2,2);
        Yield();
        QueryPerformanceCounter(&local_260);
        lVar13 = puVar8[0x1ab];
        lVar16 = puVar8[0x1ac];
      } while (local_260.QuadPart - lVar16 < lVar13);
    }
    ((LARGE_INTEGER *)(puVar8 + 0x1ac))->QuadPart = (LONGLONG)local_260;
  }
  iVar6 = FUN_180055ae8(*(longlong **)(*(longlong *)(param_1 + 0x140) + 0x3330),
                        *(longlong *)(*(longlong *)(param_1 + 0x140) + 0xa0),0);
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2c79) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2c78) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2c7a) = 1;
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x2c7b) = 1;
  return iVar6;
}

