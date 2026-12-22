/*
 * FUN_1801d2758 at 1801d2758
 * undefined FUN_1801d2758(void)
 * Address ranges: 1801d2758-1801d2c1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801d2758(longlong param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 undefined4 param_6,int param_7,undefined8 *param_8,longlong param_9)

{
  undefined8 *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  int extraout_w9;
  longlong lVar11;
  uint extraout_w11;
  int extraout_w12;
  int extraout_w15;
  undefined2 uVar12;
  uint uVar13;
  undefined1 auVar14 [12];
  undefined8 *local_48;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar7 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar7 == 0) {
      FUN_180105a30();
      bVar3 = true;
    }
  }
  uVar13 = 0;
  uVar6 = 0x2a;
  if (param_8 == (undefined8 *)0x0) goto LAB_1801d29d4;
  *param_8 = 0;
  local_48 = (undefined8 *)(param_1 + -0x59d0);
  iVar4 = FUN_180104458(*(undefined8 *)(param_1 + -0x5a10),*(undefined4 *)(param_1 + -0x5990),
                        *(undefined4 *)local_48,*(undefined4 *)(param_1 + -0x59b0),param_7,param_5,3
                        ,param_6,0);
  iVar7 = iVar4;
  if (iVar4 == 0x876086f) {
    iVar7 = 0;
    param_4 = 1;
  }
  iVar2 = iVar7;
  if (1 < param_4) {
    iVar2 = -0x7789f794;
  }
  if ((param_5 & 0x400) != 0) {
    iVar7 = iVar2;
  }
  if (-1 < iVar7) {
    uVar5 = 0;
    uVar9 = param_2;
    if (param_2 < param_3) {
      uVar9 = param_3;
    }
    if (uVar9 == 0) {
      uVar9 = 1;
    }
    uVar10 = (ulonglong)uVar9;
    while (uVar9 != 0) {
      uVar5 = uVar5 + 1;
      uVar10 = uVar10 >> 1;
      uVar9 = (uint)uVar10;
    }
    if (param_4 == 0) {
      param_4 = uVar5;
    }
    FUN_1801040e8(param_6);
    FUN_180104198(param_6);
    FUN_180103fc0(param_6);
    if ((param_2 != 0) && (param_3 != 0)) {
      auVar14 = FUN_180105480(*(undefined8 *)(param_1 + -0x5a10),*(undefined4 *)local_48);
      if ((param_2 <= *(uint *)(auVar14._0_8_ + 0x58)) &&
         ((extraout_w11 <= *(uint *)(auVar14._0_8_ + 0x5c) &&
          ((extraout_w15 != 0 || extraout_w12 < 1) && param_4 <= uVar5)))) {
        uVar13 = 0;
        uVar5 = 0;
        if (param_7 == 0) {
          if (auVar14._8_4_ == 1) {
            uVar5 = FUN_18011a9e0(param_2,extraout_w11,param_4,1,param_6);
          }
LAB_1801d29b4:
          uVar13 = uVar5;
          uVar6 = FUN_180103a38(param_6);
          iVar7 = extraout_w9;
          if (extraout_w9 < 0) goto LAB_1801d29d8;
        }
        else {
          if (param_7 != 3) goto LAB_1801d29b4;
          uVar6 = 0x2a;
        }
        iVar7 = iVar4;
        goto LAB_1801d29d8;
      }
    }
LAB_1801d29d4:
    iVar7 = -0x7789f794;
  }
LAB_1801d29d8:
  uVar12 = (undefined2)param_4;
  if (iVar7 == 0x876086f) {
    iVar7 = 0;
    uVar12 = 1;
  }
  if (iVar7 < 0) goto LAB_1801d2bd8;
  if (param_9 != 0) {
    iVar7 = -0x7789f794;
    goto LAB_1801d2bd8;
  }
  iVar7 = -0x7ff8fff2;
  local_48 = *(undefined8 **)(param_1 + -0x59a0);
  puVar8 = (undefined8 *)FUN_18021c090(0x148);
  if (puVar8 == (undefined8 *)0x0) goto LAB_1801d2bd8;
  *(undefined4 *)(puVar8 + 4) = 3;
  puVar1 = puVar8 + 0x13;
  puVar8[5] = 0;
  puVar8[6] = 0;
  puVar8[0x14] = 0;
  puVar8[0x15] = puVar1;
  puVar8[2] = 0;
  puVar8[3] = param_1;
  *(undefined2 *)((longlong)puVar8 + 0x3c) = uVar12;
  *(undefined4 *)(puVar8 + 7) = 0;
  puVar8[8] = puVar8 + 0x16;
  puVar8[9] = puVar8 + 0x26;
  puVar8[0xc] = 0;
  puVar8[10] = local_48;
  puVar8[0xb] = 0;
  *(uint *)(puVar8 + 0xd) = param_2;
  *(uint *)((longlong)puVar8 + 0x6c) = param_3;
  *(undefined2 *)(puVar8 + 0x11) = 0;
  *(uint *)(puVar8 + 0xe) = param_5;
  *(undefined4 *)((longlong)puVar8 + 0x74) = param_6;
  *(undefined4 *)(puVar8 + 0xf) = uVar6;
  *(int *)((longlong)puVar8 + 0x7c) = param_7;
  *(undefined4 *)(puVar8 + 0x10) = 1;
  *(uint *)((longlong)puVar8 + 0x84) = uVar13;
  *puVar8 = &PTR_FUN_180228158;
  puVar8[1] = 0;
  puVar8[0x12] = &PTR_FUN_180222728;
  *puVar1 = &PTR_FUN_1802280a8;
  *(undefined4 *)(puVar8 + 0x28) = 2;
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
  thunk_FUN_18021d300(puVar8 + 0x26,0,0,param_2);
  lVar11 = 0;
  if (puVar8[3] != 0) {
    lVar11 = puVar8[3] + -0x6838;
  }
  uVar10 = FUN_18011a138(puVar8,lVar11);
  if ((uVar10 & 1) == 0) {
    iVar7 = -0x7ff8fff2;
  }
  else {
    local_48 = puVar8;
    uVar10 = FUN_18010b698(param_1 + -0x5978,&local_48);
    if ((uVar10 & 1) == 0) {
      iVar7 = -0x7ff8fff2;
LAB_1801d2b80:
      FUN_18011abe0(puVar8);
      FUN_18011a480(puVar8);
    }
    else {
      iVar7 = FUN_1801dafd0(puVar1,&DAT_180222228,param_8);
      if (iVar7 < 0) {
        FUN_180109f68(param_1 + -0x6838,puVar8);
        goto LAB_1801d2b80;
      }
      lVar11 = (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260;
      *(ulonglong *)(&DAT_180247a48 + lVar11) =
           *(longlong *)(&DAT_180247a48 + lVar11) - (ulonglong)uVar13;
      FUN_180102a50(param_1 + -0x6838,puVar8 + 0x12);
    }
    if (-1 < iVar7) goto LAB_1801d2bd8;
  }
  *puVar1 = &PTR_FUN_1802280a8;
  puVar8[0x12] = &PTR_FUN_180222728;
  *puVar8 = &PTR_D3DPERF_GetStatus_native_180222eb0;
  FUN_180116300(puVar8 + 1);
  FUN_18021c0c0(puVar8,0x148);
LAB_1801d2bd8:
  if (bVar3) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return iVar7;
}

