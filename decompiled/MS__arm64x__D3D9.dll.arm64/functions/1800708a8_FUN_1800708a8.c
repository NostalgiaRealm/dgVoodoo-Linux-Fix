/*
 * FUN_1800708a8 at 1800708a8
 * undefined FUN_1800708a8(void)
 * Address ranges: 1800708a8-180070a9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800708a8(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  undefined4 local_100;
  uint uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  uint local_f0;
  uint local_ec;
  longlong local_e8;
  longlong lStack_e0;
  undefined8 local_d8;
  undefined1 local_d0;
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
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  local_100 = 0x4e475349;
  uStack_fc = 0;
  local_f8 = 0;
  uStack_f4 = 8;
  local_d8 = 0x210;
  local_d0 = 1;
  local_e8 = thunk_FUN_1800ffaf8(0x210);
  lStack_e0 = local_e8;
  FUN_1800f1678(&local_e8,&local_100,0x10);
  lVar12 = param_3[0xa4];
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uVar7 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uVar9 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  iVar10 = -1;
  do {
    pbVar1 = (byte *)(param_3[2] + uVar9);
    iVar8 = (int)uVar9;
    iVar11 = iVar8;
    if ((pbVar1[0x10] == 0) || (bVar3 = *pbVar1, bVar3 == 0xff)) {
      if (*pbVar1 != 0x30) {
        iVar11 = iVar10;
      }
    }
    else {
      lVar6 = *param_3;
      if (bVar3 != 0x30) {
        iVar11 = iVar10;
      }
      uVar5 = 0xffffffff;
      uVar9 = 0;
      if (*(uint *)(lVar6 + 8) == 0) {
LAB_18007098c:
        if ((int)uVar5 != -1) {
          uStack_fc = bVar3 & 0xf;
          local_f8 = 0;
          uStack_f4 = 3;
          local_f0 = uVar7 & 0xff;
          local_ec = CONCAT11(pbVar1[0x10],0xf) & 0xffff0fff;
          uVar4 = FUN_18007dae8();
          local_100 = func_0x00018020b6b0(&local_c0,uVar4);
          uVar7 = uVar7 + 1;
          FUN_1800f1678(&local_e8,&local_100,0x18);
        }
      }
      else {
        do {
          uVar5 = (ulonglong)*(byte *)(lVar6 + 0x214 + uVar9);
          if ((uint)*(byte *)(lVar6 + 0x19 + uVar5 * 8) == (uint)bVar3) goto LAB_18007098c;
          uVar2 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar2;
        } while (uVar2 < *(uint *)(lVar6 + 8));
      }
    }
    uVar9 = (ulonglong)(iVar8 + 1U);
    iVar10 = iVar11;
    if (0xf < iVar8 + 1U) {
      *(undefined4 *)(param_3 + 0xa5) = 0xffffffff;
      if ((iVar11 != -1) && (((uint)lVar12 >> 9 & 1) != 0)) {
        uStack_fc = 0;
        local_f8 = 0;
        *(uint *)(param_3 + 0xa5) = uVar7;
        local_f0 = uVar7 & 0xff;
        uStack_f4 = 3;
        local_ec = 0x70f;
        local_100 = func_0x00018020b6b0(&local_c0,s_NFACT_18022e0f8);
        FUN_1800f1678(&local_e8,&local_100,0x18);
        uVar7 = uVar7 + 1;
      }
      FUN_1800f1990(&local_e8,uVar7,&local_c0);
      lVar12 = local_e8;
      FUN_1800f1678(param_2,local_e8,lStack_e0 - local_e8);
      thunk_FUN_1800ffb38(lVar12);
      return 1;
    }
  } while( true );
}

