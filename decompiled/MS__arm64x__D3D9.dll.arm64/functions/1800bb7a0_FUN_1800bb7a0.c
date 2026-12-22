/*
 * FUN_1800bb7a0 at 1800bb7a0
 * undefined FUN_1800bb7a0(void)
 * Address ranges: 1800bb7a0-1800bbc43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800bb7a0(longlong param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5,
                 int param_6,undefined8 *param_7,undefined8 *param_8)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  uint uVar8;
  ulonglong uVar9;
  int extraout_w9;
  int extraout_w11;
  int extraout_w12;
  int extraout_w15;
  int extraout_w15_00;
  int extraout_w15_01;
  int iVar10;
  undefined2 uVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined1 auVar15 [12];
  undefined8 *local_58;
  
  local_58 = param_8;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar2 = true;
    iVar6 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar6 == 0) {
      FUN_180003740();
      bVar2 = true;
    }
  }
  uVar12 = 0;
  uVar5 = 0x2a;
  if (param_7 == (undefined8 *)0x0) {
    iVar6 = -0x7789f794;
    iVar10 = iVar6;
  }
  else {
    *param_7 = 0;
    iVar3 = FUN_1800021e8(*(undefined8 *)(param_1 + -0x5a10),*(undefined4 *)(param_1 + -0x5990),
                          *(undefined4 *)(param_1 + -0x59d0),*(undefined4 *)(param_1 + -0x59b0),
                          param_6,param_4,5,param_5,0);
    iVar6 = iVar3;
    if (iVar3 == 0x876086f) {
      iVar6 = 0;
    }
    iVar10 = iVar6;
    if (1 < param_3) {
      iVar10 = -0x7789f794;
    }
    if ((param_4 & 0x400) != 0) {
      iVar6 = iVar10;
    }
    iVar10 = -0x7789f794;
    if (-1 < iVar6) {
      uVar8 = param_2;
      if (param_2 == 0) {
        uVar8 = 1;
      }
      uVar9 = (ulonglong)uVar8;
      uVar4 = 0;
      while (uVar8 != 0) {
        uVar4 = uVar4 + 1;
        uVar9 = uVar9 >> 1;
        uVar8 = (uint)uVar9;
      }
      uVar8 = uVar4;
      if (param_3 != 0) {
        uVar8 = param_3;
      }
      func_0x0001801040e8(param_5);
      func_0x000180104198(param_5);
      func_0x000180103fc0(param_5);
      iVar6 = extraout_w15;
      param_3 = uVar8;
      iVar10 = extraout_w15;
      if (param_2 != 0) {
        auVar15 = FUN_180003200(*(undefined8 *)(param_1 + -0x5a10),
                                *(undefined4 *)(param_1 + -0x59d0));
        iVar6 = extraout_w15_00;
        iVar10 = extraout_w15_00;
        if (((param_2 <= *(uint *)(auVar15._0_8_ + 0x58)) &&
            (iVar10 = extraout_w15_00, param_2 <= *(uint *)(auVar15._0_8_ + 0x5c))) &&
           (iVar10 = extraout_w15_00, (extraout_w12 != 0 || extraout_w11 < 1) && uVar8 <= uVar4)) {
          uVar12 = 0;
          uVar4 = 0;
          if (param_6 == 0) {
            if (auVar15._8_4_ == 1) {
              uVar4 = FUN_180011cb8(param_2,param_2,uVar8,6,param_5);
            }
LAB_1800bb9e4:
            uVar12 = uVar4;
            uVar5 = func_0x000180103a38(param_5);
            iVar6 = extraout_w9;
            iVar10 = extraout_w15_01;
            if (extraout_w9 < 0) goto LAB_1800bba0c;
          }
          else {
            if (param_6 != 3) goto LAB_1800bb9e4;
            uVar5 = 0x2a;
            iVar10 = extraout_w15_00;
          }
          iVar6 = iVar3;
        }
      }
    }
  }
LAB_1800bba0c:
  uVar11 = (undefined2)param_3;
  if (iVar6 == 0x876086f) {
    iVar6 = 0;
    uVar11 = 1;
  }
  if ((iVar6 < 0) || (iVar6 = iVar10, local_58 != (undefined8 *)0x0)) goto LAB_1800bbbf4;
  uVar14 = *(undefined8 *)(param_1 + -0x59a0);
  puVar7 = (undefined8 *)FUN_1800ffaf8(0x418);
  iVar6 = -0x7ff8fff2;
  if (puVar7 == (undefined8 *)0x0) goto LAB_1800bbbf4;
  puVar7[2] = 0;
  puVar7[3] = param_1;
  *(undefined4 *)(puVar7 + 4) = 5;
  puVar7[5] = 0;
  puVar7[6] = 0;
  puVar7[8] = puVar7 + 0x16;
  puVar7[9] = puVar7 + 0x76;
  puVar1 = puVar7 + 0x13;
  puVar7[0x14] = 0;
  puVar7[0x15] = puVar1;
  *(undefined4 *)(puVar7 + 7) = 0;
  *(undefined2 *)((longlong)puVar7 + 0x3c) = uVar11;
  *(uint *)(puVar7 + 0xe) = param_4;
  *(undefined4 *)((longlong)puVar7 + 0x74) = param_5;
  *(undefined4 *)(puVar7 + 0x10) = 6;
  *(uint *)((longlong)puVar7 + 0x84) = uVar12;
  *puVar7 = &PTR_FUN_18022f778;
  puVar7[1] = 0;
  puVar7[10] = uVar14;
  puVar7[0xb] = 0;
  puVar7[0x12] = &PTR_DAT_180229558;
  puVar7[0xc] = 0;
  *(uint *)(puVar7 + 0xd) = param_2;
  *(uint *)((longlong)puVar7 + 0x6c) = param_2;
  *(undefined4 *)(puVar7 + 0xf) = uVar5;
  *(int *)((longlong)puVar7 + 0x7c) = param_6;
  *(undefined4 *)(puVar7 + 0x82) = 2;
  *(undefined2 *)(puVar7 + 0x11) = 0;
  *puVar1 = &PTR_FUN_18022f6c8;
  func_0x00018021cd00(puVar7 + 0x16,0,0x300);
  lVar13 = 0;
  do {
    (*__imp_USER32_dll_SetRect)(puVar7 + lVar13 * 2 + 0x76,0,0,param_2,param_2);
    lVar13 = lVar13 + 1;
  } while (lVar13 != 6);
  lVar13 = 0;
  if (puVar7[3] != 0) {
    lVar13 = puVar7[3] + -0x6838;
  }
  uVar9 = FUN_180011508(puVar7,lVar13);
  if ((uVar9 & 1) == 0) {
    iVar6 = -0x7ff8fff2;
  }
  else {
    local_58 = puVar7;
    uVar9 = FUN_180008830(param_1 + -0x5968,&local_58);
    if ((uVar9 & 1) == 0) {
      iVar6 = -0x7ff8fff2;
LAB_1800bbba4:
      FUN_1800a8cb8(puVar7);
    }
    else {
      iVar6 = FUN_1800a8df8(puVar1,&DAT_1802224b8,param_7);
      if (iVar6 < 0) {
        FUN_1800072f0(param_1 + -0x6838,puVar7);
        goto LAB_1800bbba4;
      }
      lVar13 = (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260;
      *(ulonglong *)(&DAT_18024cb58 + lVar13) =
           *(longlong *)(&DAT_18024cb58 + lVar13) - (ulonglong)uVar12;
      FUN_180001910(param_1 + -0x6838,puVar7 + 0x12);
    }
    if (-1 < iVar6) goto LAB_1800bbbf4;
  }
  *puVar1 = &PTR_FUN_18022f6c8;
  puVar7[0x12] = &PTR_DAT_180229558;
  *puVar7 = &PTR_D3DPERF_GetStatus_180222eb0;
  FUN_18000d6b8(puVar7 + 1);
  FUN_1800ffb38(puVar7,0x418);
LAB_1800bbbf4:
  if (bVar2) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return iVar6;
}

