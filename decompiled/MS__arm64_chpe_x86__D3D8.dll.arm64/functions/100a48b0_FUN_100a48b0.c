/*
 * FUN_100a48b0 at 100a48b0
 * undefined FUN_100a48b0(void)
 * Address ranges: 100a48b0-100a4c4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_100a48b0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 extraout_w14;
  int extraout_w15;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 local_54;
  int iStack_50;
  undefined4 local_4c;
  
  if (param_2 != 0) {
    local_54 = param_4;
    iStack_50 = param_2;
    local_4c = param_8;
    iVar4 = FUN_100be580(param_1,param_2);
    if (iVar4 == 0) {
      uVar11 = 0;
      uVar14 = 1;
      uVar13 = 1;
      uVar12 = 0;
    }
    else {
      uVar11 = *(undefined4 *)(iVar4 + 0x18);
      uVar12 = *(undefined4 *)(iVar4 + 0x14);
      uVar14 = *(undefined4 *)(iVar4 + 0x1c);
      uVar13 = *(undefined4 *)(iVar4 + 0x20);
      if (param_6 == 2) {
        param_6 = *(int *)(iVar4 + 0x10);
      }
      if (param_7 == 2) {
        param_7 = *(int *)(iVar4 + 0xc);
      }
    }
    puVar5 = (undefined4 *)FUN_1011e1a0(0x108);
    if (puVar5 != (undefined4 *)0x0) {
      uVar10 = *(undefined4 *)(param_1 + 4);
      if (param_5 < 4) {
        uVar7 = *(undefined4 *)(param_5 * 4 + 0x1014bbe8);
      }
      else {
        uVar7 = 0;
      }
      iVar4 = *(int *)(param_1 + 0x34);
      *puVar5 = &PTR_FUN_10149264;
      puVar9 = puVar5 + 0xe;
      puVar5[1] = param_1;
      *(undefined8 *)(puVar5 + 2) = 0;
      puVar5[4] = iVar4;
      puVar5[5] = param_3;
      puVar5[6] = local_54;
      puVar5[7] = uVar7;
      *(undefined8 *)(puVar5 + 8) = 0x100000000;
      *(undefined8 *)(puVar5 + 10) = 0;
      *(undefined8 *)(puVar5 + 0xc) = 0;
      *(undefined2 *)(puVar5 + 0xf) = 0;
      *puVar9 = 0;
      uVar8 = local_54;
      FUN_100c0980(&local_54,param_1,uVar7);
      *puVar9 = local_54;
      *puVar5 = &PTR_FUN_10148fd4;
      piVar1 = (int *)(param_1 + 0x1cf20);
      iVar2 = *piVar1;
      puVar5[0x10] = iVar2;
      iVar3 = *piVar1;
      puVar5[0x12] = iVar3;
      puVar5[0x13] = iVar4;
      puVar5[0x14] = iVar3 + iVar4 * 0x1700 + 0x6c0;
      *(undefined8 *)(puVar5 + 0x15) = 0;
      *(undefined8 *)(puVar5 + 0x17) = 0xffffffff00000000;
      *(undefined8 *)(puVar5 + 0x19) = 0xffffffffffffffff;
      *(undefined8 *)(puVar5 + 0x1b) = 0xffffffffffffffff;
      *(undefined2 *)(puVar5 + 0x20) = 0;
      puVar5[0x1f] = 0;
      *(undefined8 *)(puVar5 + 0x1d) = 0;
      iVar3 = *piVar1;
      puVar5[0x21] = iVar3;
      puVar5[0x22] = iVar4;
      puVar5[0x23] = iVar3 + iVar4 * 0x1700 + 0x6c0;
      *(undefined8 *)(puVar5 + 0x24) = 0;
      *(undefined8 *)(puVar5 + 0x26) = 0xffffffff00000000;
      *(undefined8 *)(puVar5 + 0x28) = 0xffffffffffffffff;
      *(undefined8 *)(puVar5 + 0x2a) = 0xffffffffffffffff;
      *(undefined2 *)(puVar5 + 0x2f) = 0;
      puVar5[0x2e] = 0;
      *(undefined8 *)(puVar5 + 0x2c) = 0;
      puVar5[0x11] = iVar2 + iVar4 * 0x1700 + 0x6c0;
      *puVar5 = &PTR_FUN_10149070;
      puVar5[0x30] = &PTR_FUN_10149034;
      puVar5[0x32] = uVar10;
      puVar5[0x33] = param_1;
      puVar5[0x34] = uVar12;
      puVar5[0x35] = uVar11;
      puVar5[0x36] = uVar14;
      puVar5[0x37] = uVar13;
      puVar5[0x38] = iStack_50;
      *(undefined8 *)(puVar5 + 0x39) = 0;
      puVar5[0x3b] = extraout_w14;
      puVar5[0x3c] = uVar8;
      puVar5[0x3d] = local_4c;
      puVar5[0x3e] = param_9;
      if (param_5 < 4) {
        uVar11 = *(undefined4 *)(&DAT_1014bbd8 + extraout_w15);
      }
      else {
        uVar11 = 0;
      }
      puVar5[0x31] = 0;
      puVar5[0x3f] = uVar11;
      puVar5[0x40] = (uint)(param_7 == 1);
      uVar11 = 2;
      if (param_6 == 1) {
        uVar11 = 3;
      }
      puVar5[0x41] = uVar11;
      uVar6 = FUN_100b4f00(puVar5,param_11);
      if ((uVar6 & 1) != 0) {
        if (puVar5 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        return puVar5 + 0x30;
      }
      FUN_100b4de0(puVar5);
      FUN_1011e240(puVar5,0x108);
    }
  }
  return (undefined4 *)0x0;
}

