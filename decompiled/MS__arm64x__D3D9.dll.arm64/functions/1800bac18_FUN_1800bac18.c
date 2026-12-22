/*
 * FUN_1800bac18 at 1800bac18
 * undefined FUN_1800bac18(void)
 * Address ranges: 1800bac18-1800bb0cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800bac18(longlong param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 undefined4 param_6,int param_7,undefined8 *param_8,longlong param_9)

{
  undefined8 *puVar1;
  int iVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  int extraout_w9;
  longlong lVar11;
  int extraout_w11;
  int extraout_w12;
  int extraout_w15;
  int extraout_w15_00;
  undefined2 uVar12;
  uint uVar13;
  undefined1 auVar14 [12];
  undefined8 *local_58;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar5 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar5 == 0) {
      FUN_180003740();
      bVar3 = true;
    }
  }
  uVar13 = 0;
  uVar7 = 0x2a;
  if (param_8 == (undefined8 *)0x0) goto LAB_1800bae98;
  *param_8 = 0;
  local_58 = (undefined8 *)(param_1 + -0x5a10);
  iVar5 = FUN_1800021e8(*local_58,*(undefined4 *)(param_1 + -0x5990),
                        *(undefined4 *)(param_1 + -0x59d0),*(undefined4 *)(param_1 + -0x59b0),
                        param_7,param_5,3,param_6,0);
  if (iVar5 == 0x876086f) {
    iVar5 = 0;
    param_4 = 1;
  }
  iVar2 = iVar5;
  if (1 < param_4) {
    iVar2 = -0x7789f794;
  }
  if ((param_5 & 0x400) != 0) {
    iVar5 = iVar2;
  }
  if (-1 < iVar5) {
    uVar6 = param_2;
    if (param_2 < param_3) {
      uVar6 = param_3;
    }
    uVar9 = 0;
    if (uVar6 == 0) {
      uVar6 = 1;
    }
    uVar10 = (ulonglong)uVar6;
    while (uVar6 != 0) {
      uVar9 = uVar9 + 1;
      uVar10 = uVar10 >> 1;
      uVar6 = (uint)uVar10;
    }
    if (param_4 == 0) {
      param_4 = uVar9;
    }
    func_0x0001801040e8(param_6);
    func_0x000180104198(param_6);
    func_0x000180103fc0(param_6);
    if ((param_2 != 0) && (param_3 != 0)) {
      auVar14 = FUN_180003200(*local_58,*(undefined4 *)(param_1 + -0x59d0));
      if ((param_2 <= *(uint *)(auVar14._0_8_ + 0x58)) &&
         ((param_3 <= *(uint *)(auVar14._0_8_ + 0x5c) &&
          ((extraout_w12 != 0 || extraout_w11 < 1) && param_4 <= uVar9)))) {
        uVar13 = 0;
        uVar6 = 0;
        if (param_7 == 0) {
          if (auVar14._8_4_ == 1) {
            uVar6 = FUN_180011cb8(param_2,param_3,param_4,1,param_6);
          }
LAB_1800bae74:
          uVar13 = uVar6;
          uVar7 = func_0x000180103a38(param_6);
          iVar5 = extraout_w9;
          iVar2 = extraout_w15_00;
          if (extraout_w9 < 0) goto LAB_1800bae9c;
        }
        else {
          if (param_7 != 3) goto LAB_1800bae74;
          uVar7 = 0x2a;
          iVar2 = extraout_w15;
        }
        iVar5 = iVar2;
        goto LAB_1800bae9c;
      }
    }
LAB_1800bae98:
    iVar5 = -0x7789f794;
  }
LAB_1800bae9c:
  uVar12 = (undefined2)param_4;
  if (iVar5 == 0x876086f) {
    uVar12 = 1;
    iVar5 = 0;
  }
  if ((iVar5 < 0) || (iVar5 = -0x7789f794, param_9 != 0)) goto LAB_1800bb080;
  local_58 = *(undefined8 **)(param_1 + -0x59a0);
  iVar5 = -0x7ff8fff2;
  puVar8 = (undefined8 *)FUN_1800ffaf8(0x148);
  if (puVar8 == (undefined8 *)0x0) goto LAB_1800bb080;
  *(undefined4 *)(puVar8 + 4) = 3;
  puVar1 = puVar8 + 0x13;
  puVar8[2] = 0;
  puVar8[3] = param_1;
  puVar8[0x14] = 0;
  puVar8[0x15] = puVar1;
  puVar8[5] = 0;
  puVar8[6] = 0;
  *(undefined2 *)((longlong)puVar8 + 0x3c) = uVar12;
  *(undefined4 *)(puVar8 + 7) = 0;
  puVar8[8] = puVar8 + 0x16;
  puVar8[9] = puVar8 + 0x26;
  puVar8[0xc] = 0;
  puVar8[10] = local_58;
  puVar8[0xb] = 0;
  *(uint *)(puVar8 + 0xd) = param_2;
  *(uint *)((longlong)puVar8 + 0x6c) = param_3;
  *(undefined4 *)(puVar8 + 0xf) = uVar7;
  *(int *)((longlong)puVar8 + 0x7c) = param_7;
  *(undefined2 *)(puVar8 + 0x11) = 0;
  *(uint *)(puVar8 + 0xe) = param_5;
  *(undefined4 *)((longlong)puVar8 + 0x74) = param_6;
  *(undefined4 *)(puVar8 + 0x10) = 1;
  *(uint *)((longlong)puVar8 + 0x84) = uVar13;
  *puVar8 = &PTR_FUN_180230280;
  puVar8[1] = 0;
  puVar8[0x12] = &PTR_DAT_180229558;
  *puVar1 = &PTR_FUN_1802301d0;
  *(undefined4 *)(puVar8 + 0x28) = 2;
  pcVar4 = __imp_USER32_dll_SetRect;
  puVar8[0x17] = 0;
  puVar8[0x16] = 0;
  puVar8[0x19] = 0;
  puVar8[0x18] = 0;
  puVar8[0x1b] = 0;
  puVar8[0x1a] = 0;
  puVar8[0x1d] = 0;
  puVar8[0x1c] = 0;
  puVar8[0x1f] = 0;
  puVar8[0x1e] = 0;
  puVar8[0x21] = 0;
  puVar8[0x20] = 0;
  puVar8[0x23] = 0;
  puVar8[0x22] = 0;
  puVar8[0x25] = 0;
  puVar8[0x24] = 0;
  (*pcVar4)(puVar8 + 0x26,0,0,param_2,param_3);
  lVar11 = 0;
  if (puVar8[3] != 0) {
    lVar11 = puVar8[3] + -0x6838;
  }
  uVar10 = FUN_180011508(puVar8,lVar11);
  if ((uVar10 & 1) == 0) {
    iVar5 = -0x7ff8fff2;
  }
  else {
    local_58 = puVar8;
    uVar10 = FUN_180008830(param_1 + -0x5978,&local_58);
    if ((uVar10 & 1) == 0) {
      iVar5 = -0x7ff8fff2;
LAB_1800bb034:
      FUN_1800a8cb8(puVar8);
    }
    else {
      iVar5 = FUN_1800c2e00(puVar1,&DAT_1802224a8,param_8);
      if (iVar5 < 0) {
        FUN_180007248(param_1 + -0x6838,puVar8);
        goto LAB_1800bb034;
      }
      lVar11 = (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260;
      *(ulonglong *)(&DAT_18024cb58 + lVar11) =
           *(longlong *)(&DAT_18024cb58 + lVar11) - (ulonglong)uVar13;
      FUN_180001910(param_1 + -0x6838,puVar8 + 0x12);
    }
    if (-1 < iVar5) goto LAB_1800bb080;
  }
  *puVar1 = &PTR_FUN_1802301d0;
  puVar8[0x12] = &PTR_DAT_180229558;
  *puVar8 = &PTR_D3DPERF_GetStatus_180222eb0;
  FUN_18000d6b8(puVar8 + 1);
  FUN_1800ffb38(puVar8,0x148);
LAB_1800bb080:
  if (bVar3) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return iVar5;
}

