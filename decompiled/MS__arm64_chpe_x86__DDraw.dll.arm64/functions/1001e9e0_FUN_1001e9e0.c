/*
 * FUN_1001e9e0 at 1001e9e0
 * undefined FUN_1001e9e0(void)
 * Address ranges: 1001e9e0-1001ed7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_1001e9e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 extraout_w14;
  int extraout_w15;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  
  local_50 = param_1 + 0xc000;
  if (param_2 != 0) {
    local_54 = param_4;
    local_4c = param_2;
    local_48 = param_8;
    iVar3 = FUN_10036508(param_1,param_2);
    if (iVar3 == 0) {
      uVar10 = 0;
      uVar13 = 1;
      uVar12 = 1;
      uVar11 = 0;
    }
    else {
      uVar10 = *(undefined4 *)(iVar3 + 0x18);
      uVar11 = *(undefined4 *)(iVar3 + 0x14);
      uVar13 = *(undefined4 *)(iVar3 + 0x1c);
      uVar12 = *(undefined4 *)(iVar3 + 0x20);
      if (param_6 == 2) {
        param_6 = *(int *)(iVar3 + 0x10);
      }
      if (param_7 == 2) {
        param_7 = *(int *)(iVar3 + 0xc);
      }
    }
    puVar4 = (undefined4 *)FUN_1009ec20(0x108);
    if (puVar4 != (undefined4 *)0x0) {
      uVar9 = *(undefined4 *)(param_1 + 4);
      if (param_5 < 4) {
        uVar6 = *(undefined4 *)(param_5 * 4 + 0x100c15e8);
      }
      else {
        uVar6 = 0;
      }
      iVar3 = *(int *)(param_1 + 0x34);
      *puVar4 = &PTR_FUN_100c042c;
      puVar8 = puVar4 + 0xe;
      puVar4[1] = param_1;
      *(undefined8 *)(puVar4 + 2) = 0;
      puVar4[4] = iVar3;
      puVar4[5] = param_3;
      puVar4[6] = local_54;
      puVar4[7] = uVar6;
      *(undefined8 *)(puVar4 + 8) = 0x100000000;
      *(undefined8 *)(puVar4 + 10) = 0;
      *(undefined8 *)(puVar4 + 0xc) = 0;
      *(undefined2 *)(puVar4 + 0xf) = 0;
      *puVar8 = 0;
      uVar7 = local_54;
      FUN_10038660(&local_54,param_1,uVar6);
      *puVar8 = local_54;
      *puVar4 = &PTR_FUN_100c01d8;
      iVar1 = *(int *)(local_50 + 0xf20);
      puVar4[0x10] = iVar1;
      iVar2 = *(int *)(local_50 + 0xf20);
      puVar4[0x12] = iVar2;
      puVar4[0x13] = iVar3;
      puVar4[0x14] = iVar2 + iVar3 * 0x1700 + 0x6c0;
      *(undefined8 *)(puVar4 + 0x15) = 0;
      *(undefined8 *)(puVar4 + 0x17) = 0xffffffff00000000;
      *(undefined8 *)(puVar4 + 0x19) = 0xffffffffffffffff;
      *(undefined8 *)(puVar4 + 0x1b) = 0xffffffffffffffff;
      *(undefined2 *)(puVar4 + 0x20) = 0;
      puVar4[0x1f] = 0;
      *(undefined8 *)(puVar4 + 0x1d) = 0;
      iVar2 = *(int *)(local_50 + 0xf20);
      puVar4[0x21] = iVar2;
      puVar4[0x22] = iVar3;
      puVar4[0x23] = iVar2 + iVar3 * 0x1700 + 0x6c0;
      *(undefined8 *)(puVar4 + 0x24) = 0;
      *(undefined8 *)(puVar4 + 0x26) = 0xffffffff00000000;
      *(undefined8 *)(puVar4 + 0x28) = 0xffffffffffffffff;
      *(undefined8 *)(puVar4 + 0x2a) = 0xffffffffffffffff;
      *(undefined2 *)(puVar4 + 0x2f) = 0;
      puVar4[0x2e] = 0;
      *(undefined8 *)(puVar4 + 0x2c) = 0;
      puVar4[0x11] = iVar1 + iVar3 * 0x1700 + 0x6c0;
      *puVar4 = &PTR_FUN_100c0274;
      puVar4[0x30] = &PTR_FUN_100c0238;
      puVar4[0x32] = uVar9;
      puVar4[0x33] = param_1;
      puVar4[0x34] = uVar11;
      puVar4[0x35] = uVar10;
      puVar4[0x36] = uVar13;
      puVar4[0x37] = uVar12;
      puVar4[0x38] = local_4c;
      *(undefined8 *)(puVar4 + 0x39) = 0;
      puVar4[0x3b] = extraout_w14;
      puVar4[0x3c] = uVar7;
      puVar4[0x3d] = local_48;
      puVar4[0x3e] = param_9;
      if (param_5 < 4) {
        uVar10 = *(undefined4 *)(&DAT_100c15d8 + extraout_w15);
      }
      else {
        uVar10 = 0;
      }
      puVar4[0x31] = 0;
      puVar4[0x3f] = uVar10;
      puVar4[0x40] = (uint)(param_7 == 1);
      uVar10 = 2;
      if (param_6 == 1) {
        uVar10 = 3;
      }
      puVar4[0x41] = uVar10;
      uVar5 = FUN_1002d9e0(puVar4,param_11);
      if ((uVar5 & 1) != 0) {
        if (puVar4 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        return puVar4 + 0x30;
      }
      FUN_1002d8c0(puVar4);
      FUN_1009ecc0(puVar4,0x108);
    }
  }
  return (undefined4 *)0x0;
}

