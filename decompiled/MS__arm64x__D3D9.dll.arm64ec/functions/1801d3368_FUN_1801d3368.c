/*
 * FUN_1801d3368 at 1801d3368
 * undefined FUN_1801d3368(void)
 * Address ranges: 1801d3368-1801d381b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801d3368(undefined8 *param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5,
                 int param_6,undefined8 *param_7,undefined8 *param_8)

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
  undefined8 uVar11;
  int extraout_w9;
  int extraout_w11;
  int extraout_w12;
  undefined2 uVar12;
  longlong lVar13;
  uint uVar14;
  undefined1 auVar15 [12];
  undefined8 *local_48;
  
  local_48 = param_8;
  if (((*(uint *)(param_1 + -0xb38) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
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
  uVar14 = 0;
  uVar6 = 0x2a;
  uVar9 = param_3;
  if (param_7 == (undefined8 *)0x0) goto LAB_1801d35c8;
  *param_7 = 0;
  iVar4 = FUN_180104458(param_1[-0xb42],*(undefined4 *)(param_1 + -0xb32),
                        *(undefined4 *)(param_1 + -0xb3a),*(undefined4 *)(param_1 + -0xb36),param_6,
                        param_4,5,param_5,0);
  iVar7 = iVar4;
  if (iVar4 == 0x876086f) {
    iVar7 = 0;
  }
  iVar2 = iVar7;
  if (1 < param_3) {
    iVar2 = -0x7789f794;
  }
  if ((param_4 & 0x400) != 0) {
    iVar7 = iVar2;
  }
  if (-1 < iVar7) {
    uVar9 = param_2;
    if (param_2 == 0) {
      uVar9 = 1;
    }
    uVar10 = (ulonglong)uVar9;
    uVar5 = 0;
    while (uVar9 != 0) {
      uVar5 = uVar5 + 1;
      uVar10 = uVar10 >> 1;
      uVar9 = (uint)uVar10;
    }
    uVar9 = uVar5;
    if (param_3 != 0) {
      uVar9 = param_3;
    }
    FUN_1801040e8(param_5);
    FUN_180104198(param_5);
    FUN_180103fc0(param_5);
    if (param_2 != 0) {
      auVar15 = FUN_180105480(param_1[-0xb42],*(undefined4 *)(param_1 + -0xb3a));
      if (((param_2 <= *(uint *)(auVar15._0_8_ + 0x58)) &&
          (param_2 <= *(uint *)(auVar15._0_8_ + 0x5c))) &&
         ((extraout_w12 != 0 || extraout_w11 < 1) && uVar9 <= uVar5)) {
        uVar14 = 0;
        uVar5 = 0;
        if (param_6 == 0) {
          if (auVar15._8_4_ == 1) {
            uVar5 = FUN_18011a9e0(param_2,param_2,uVar9,6,param_5);
          }
LAB_1801d35a8:
          uVar14 = uVar5;
          uVar6 = FUN_180103a38(param_5);
          iVar7 = extraout_w9;
          if (extraout_w9 < 0) goto LAB_1801d35cc;
        }
        else {
          if (param_6 != 3) goto LAB_1801d35a8;
          uVar6 = 0x2a;
        }
        iVar7 = iVar4;
        goto LAB_1801d35cc;
      }
    }
LAB_1801d35c8:
    iVar7 = -0x7789f794;
  }
LAB_1801d35cc:
  uVar12 = (undefined2)uVar9;
  if (iVar7 == 0x876086f) {
    iVar7 = 0;
    uVar12 = 1;
  }
  if (iVar7 < 0) goto LAB_1801d37d4;
  if (local_48 != (undefined8 *)0x0) {
    iVar7 = -0x7789f794;
    goto LAB_1801d37d4;
  }
  iVar7 = -0x7ff8fff2;
  uVar11 = param_1[-0xb34];
  local_48 = param_1;
  puVar8 = (undefined8 *)FUN_18021c090(0x418);
  if (puVar8 == (undefined8 *)0x0) goto LAB_1801d37d4;
  puVar1 = puVar8 + 0x13;
  puVar8[5] = 0;
  puVar8[6] = 0;
  puVar8[0x14] = 0;
  puVar8[0x15] = puVar1;
  *(undefined4 *)(puVar8 + 7) = 0;
  puVar8[2] = 0;
  puVar8[3] = local_48;
  *(undefined4 *)(puVar8 + 4) = 5;
  puVar8[0xc] = 0;
  *(uint *)(puVar8 + 0xd) = param_2;
  *(uint *)((longlong)puVar8 + 0x6c) = param_2;
  *(undefined2 *)(puVar8 + 0x11) = 0;
  *(undefined2 *)((longlong)puVar8 + 0x3c) = uVar12;
  puVar8[8] = puVar8 + 0x16;
  puVar8[9] = puVar8 + 0x76;
  puVar8[10] = uVar11;
  puVar8[0xb] = 0;
  *(uint *)(puVar8 + 0xe) = param_4;
  *(undefined4 *)((longlong)puVar8 + 0x74) = param_5;
  *(undefined4 *)(puVar8 + 0xf) = uVar6;
  *(int *)((longlong)puVar8 + 0x7c) = param_6;
  *(undefined4 *)(puVar8 + 0x10) = 6;
  *(uint *)((longlong)puVar8 + 0x84) = uVar14;
  *puVar8 = &PTR_FUN_180227420;
  puVar8[1] = 0;
  puVar8[0x12] = &PTR_FUN_180222728;
  *puVar1 = &PTR_FUN_180227370;
  *(undefined4 *)(puVar8 + 0x82) = 2;
  FUN_18021cd00(puVar8 + 0x16,0,0x300);
  lVar13 = 0;
  do {
    thunk_FUN_18021d300(puVar8 + lVar13 * 2 + 0x76,0,0,param_2,param_2);
    lVar13 = lVar13 + 1;
  } while (lVar13 != 6);
  lVar13 = 0;
  if (puVar8[3] != 0) {
    lVar13 = puVar8[3] + -0x6838;
  }
  uVar10 = FUN_18011a138(puVar8,lVar13);
  if ((uVar10 & 1) == 0) {
    iVar7 = -0x7ff8fff2;
  }
  else {
    local_48 = puVar8;
    uVar10 = FUN_18010b698(param_1 + -0xb2d,&local_48);
    if ((uVar10 & 1) == 0) {
      iVar7 = -0x7ff8fff2;
LAB_1801d3780:
      FUN_18011abe0(puVar8);
      FUN_18011a480(puVar8);
    }
    else {
      iVar7 = FUN_1801bf600(puVar1,&DAT_180222238,param_7);
      if (iVar7 < 0) {
        FUN_18010a010(param_1 + -0xd07,puVar8);
        goto LAB_1801d3780;
      }
      *(ulonglong *)(&DAT_180247a48 + (ulonglong)*(uint *)(param_1 + -0xb32) * 0x260) =
           *(longlong *)(&DAT_180247a48 + (ulonglong)*(uint *)(param_1 + -0xb32) * 0x260) -
           (ulonglong)uVar14;
      FUN_180102a50(param_1 + -0xd07,puVar8 + 0x12);
    }
    if (-1 < iVar7) goto LAB_1801d37d4;
  }
  *puVar1 = &PTR_FUN_180227370;
  puVar8[0x12] = &PTR_FUN_180222728;
  *puVar8 = &PTR_D3DPERF_GetStatus_native_180222eb0;
  FUN_180116300(puVar8 + 1);
  FUN_18021c0c0(puVar8,0x418);
LAB_1801d37d4:
  if (bVar3) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return iVar7;
}

