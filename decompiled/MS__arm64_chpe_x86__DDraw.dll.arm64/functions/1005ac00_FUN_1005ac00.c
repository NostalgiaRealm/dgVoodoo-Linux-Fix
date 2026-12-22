/*
 * FUN_1005ac00 at 1005ac00
 * undefined FUN_1005ac00(void)
 * Address ranges: 1005ac00-1005aec7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005ac00(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  int iVar7;
  code *extraout_w11;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int local_100;
  int local_fc;
  uint local_f0;
  int local_ec;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulonglong local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  int local_68;
  undefined1 auStack_60 [32];
  
  if ((param_2 != (int *)0x0) && (*param_2 == 0x6c)) {
    uVar3 = FUN_10059618((int *)(param_1 + 4),param_2);
    return uVar3;
  }
  iVar7 = *(int *)(param_1 + 4);
  uVar5 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if ((int)uVar5 == 0) {
    uVar5 = FUN_10001be0(uVar5 & 0xffffffff);
  }
  uVar3 = 0x80070057;
  if ((param_2 == (int *)0x0) || (*param_2 != 0x7c)) goto LAB_1005ae94;
  if (*(char *)(iVar7 + 0x109) == '\0') {
    piVar1 = (int *)(iVar7 + 0x11c);
    if (((&DAT_100cd342)[*piVar1 * 0x230] == '\0') &&
       (uVar5 = FUN_100035e0(uVar5,*piVar1,*(undefined4 *)(iVar7 + 0x120)), (uVar5 & 1) != 0)) {
      iVar2 = *piVar1;
      puVar4 = (undefined8 *)FUN_1003dd18(iVar7,&local_e0,&DAT_100cd2cc + iVar2 * 0x46);
      iVar2 = iVar2 * 0xa4;
      uVar10 = *puVar4;
      uVar9 = puVar4[3];
      uVar8 = puVar4[2];
      *(undefined8 *)(&DAT_100cac68 + iVar2) = puVar4[1];
      *(undefined8 *)(&DAT_100cac60 + iVar2) = uVar10;
      *(undefined8 *)(&DAT_100cac78 + iVar2) = uVar9;
      *(undefined8 *)(&DAT_100cac70 + iVar2) = uVar8;
      uVar10 = puVar4[4];
      uVar9 = puVar4[7];
      uVar8 = puVar4[6];
      *(undefined8 *)(iVar2 + 0x100cac88) = puVar4[5];
      *(undefined8 *)(&DAT_100cac80 + iVar2) = uVar10;
      *(undefined8 *)(iVar2 + 0x100cac98) = uVar9;
      *(undefined8 *)(&DAT_100cac90 + iVar2) = uVar8;
      uVar10 = puVar4[8];
      uVar9 = puVar4[0xb];
      uVar8 = puVar4[10];
      *(undefined8 *)(&DAT_100caca8 + iVar2) = puVar4[9];
      *(undefined8 *)(&DAT_100caca0 + iVar2) = uVar10;
      *(undefined8 *)(&DAT_100cacb8 + iVar2) = uVar9;
      *(undefined8 *)(&DAT_100cacb0 + iVar2) = uVar8;
      uVar8 = puVar4[0xc];
      *(undefined8 *)(&DAT_100cacc8 + iVar2) = puVar4[0xd];
      *(undefined8 *)(&DAT_100cacc0 + iVar2) = uVar8;
      *(undefined8 *)(&DAT_100cacd0 + iVar2) = puVar4[0xe];
      *(undefined4 *)(&DAT_100cacd8 + iVar2) = *(undefined4 *)(puVar4 + 0xf);
    }
    iVar7 = *piVar1 * 0xa4;
    uVar10 = *(undefined8 *)(&DAT_100cac60 + iVar7);
    uVar9 = *(undefined8 *)(&DAT_100cac78 + iVar7);
    uVar8 = *(undefined8 *)(&DAT_100cac70 + iVar7);
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(&DAT_100cac68 + iVar7);
    *(undefined8 *)param_2 = uVar10;
    *(undefined8 *)(param_2 + 6) = uVar9;
    *(undefined8 *)(param_2 + 4) = uVar8;
    uVar10 = *(undefined8 *)(&DAT_100cac80 + iVar7);
    uVar9 = *(undefined8 *)(iVar7 + 0x100cac98);
    uVar8 = *(undefined8 *)(&DAT_100cac90 + iVar7);
    *(undefined8 *)(param_2 + 10) = *(undefined8 *)(iVar7 + 0x100cac88);
    *(undefined8 *)(param_2 + 8) = uVar10;
    *(undefined8 *)(param_2 + 0xe) = uVar9;
    *(undefined8 *)(param_2 + 0xc) = uVar8;
    uVar10 = *(undefined8 *)(&DAT_100caca0 + iVar7);
    uVar9 = *(undefined8 *)(&DAT_100cacb8 + iVar7);
    uVar8 = *(undefined8 *)(&DAT_100cacb0 + iVar7);
    *(undefined8 *)(param_2 + 0x12) = *(undefined8 *)(&DAT_100caca8 + iVar7);
    *(undefined8 *)(param_2 + 0x10) = uVar10;
    *(undefined8 *)(param_2 + 0x16) = uVar9;
    *(undefined8 *)(param_2 + 0x14) = uVar8;
    uVar8 = *(undefined8 *)(&DAT_100cacc0 + iVar7);
    *(undefined8 *)(param_2 + 0x1a) = *(undefined8 *)(&DAT_100cacc8 + iVar7);
    *(undefined8 *)(param_2 + 0x18) = uVar8;
    *(undefined8 *)(param_2 + 0x1c) = *(undefined8 *)(&DAT_100cacd0 + iVar7);
    iVar7 = *(int *)(&DAT_100cacd8 + iVar7);
LAB_1005ae8c:
    param_2[0x1e] = iVar7;
  }
  else {
    puVar6 = (undefined4 *)(iVar7 + 0x120);
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar3,&local_100,*puVar6);
    if ((((local_100 != 0) && (local_fc != 0)) && ((local_ec - 8U & 0xffffffe7) == 0)) &&
       (local_ec != 0x18)) {
      local_d0 = 0;
      local_e0 = 0x7c;
      local_80 = 0;
      uStack_78 = 0x8200;
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      uStack_90 = 0;
      local_70 = 0;
      local_68 = 0;
      uStack_d8 = CONCAT44(local_100,local_fc);
      local_c8 = (ulonglong)local_f0;
      uVar3 = FUN_10054828(iVar7,local_ec);
      puVar4 = (undefined8 *)FUN_1003de18(iVar7,auStack_60,uVar3);
      uStack_90 = puVar4[1];
      uStack_98 = *puVar4;
      local_80 = puVar4[3];
      uStack_88 = puVar4[2];
      uVar3 = 0x4100f;
      local_d0 = CONCAT44(local_d0._4_4_,(uint)(local_ec * local_100) >> 3);
      if (local_f0 == 0) {
        uVar3 = 0x100f;
      }
      local_e0 = CONCAT44(uVar3,(undefined4)local_e0);
      *(undefined8 *)(param_2 + 2) = uStack_d8;
      *(undefined8 *)param_2 = local_e0;
      *(ulonglong *)(param_2 + 6) = local_c8;
      *(undefined8 *)(param_2 + 4) = local_d0;
      *(undefined8 *)(param_2 + 10) = uStack_b8;
      *(undefined8 *)(param_2 + 8) = local_c0;
      *(undefined8 *)(param_2 + 0xe) = uStack_a8;
      *(undefined8 *)(param_2 + 0xc) = uStack_b0;
      *(undefined8 *)(param_2 + 0x12) = uStack_98;
      *(undefined8 *)(param_2 + 0x10) = local_a0;
      *(undefined8 *)(param_2 + 0x16) = uStack_88;
      *(undefined8 *)(param_2 + 0x14) = uStack_90;
      *(undefined8 *)(param_2 + 0x1a) = uStack_78;
      *(undefined8 *)(param_2 + 0x18) = local_80;
      *(undefined8 *)(param_2 + 0x1c) = local_70;
      iVar7 = local_68;
      goto LAB_1005ae8c;
    }
  }
  uVar3 = 0;
LAB_1005ae94:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar3;
}

