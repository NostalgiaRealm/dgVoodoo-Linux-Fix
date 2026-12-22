/*
 * FUN_1000f8e0 at 1000f8e0
 * undefined FUN_1000f8e0(void)
 * Address ranges: 1000f8e0-1000fc1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_1000f8e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int extraout_w14;
  int extraout_w15;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 local_54;
  int iStack_50;
  int local_4c;
  undefined4 uStack_48;
  
  iStack_50 = param_1 + 0xc000;
  if (param_2 != 0) {
    local_54 = param_4;
    local_4c = param_2;
    uStack_48 = param_8;
    iVar3 = FUN_10036508(param_1,param_2);
    if (iVar3 == 0) {
      uVar9 = 0;
      uVar12 = 1;
      uVar11 = 1;
      uVar10 = 0;
    }
    else {
      uVar9 = *(undefined4 *)(iVar3 + 0x18);
      uVar10 = *(undefined4 *)(iVar3 + 0x14);
      uVar12 = *(undefined4 *)(iVar3 + 0x1c);
      uVar11 = *(undefined4 *)(iVar3 + 0x20);
      if (param_6 == 2) {
        param_6 = *(int *)(iVar3 + 0x10);
      }
      if (param_7 == 2) {
        param_7 = *(int *)(iVar3 + 0xc);
      }
    }
    puVar4 = (undefined4 *)FUN_1009ec20(200);
    if (puVar4 != (undefined4 *)0x0) {
      uVar8 = *(undefined4 *)(param_1 + 4);
      if (param_5 < 4) {
        uVar6 = *(undefined4 *)(param_5 * 4 + 0x100c15e8);
      }
      else {
        uVar6 = 0;
      }
      uVar1 = *(undefined4 *)(param_1 + 0x34);
      *puVar4 = &PTR_FUN_100c042c;
      puVar7 = puVar4 + 0xe;
      puVar4[1] = param_1;
      *(undefined8 *)(puVar4 + 2) = 0;
      puVar4[4] = uVar1;
      puVar4[5] = param_3;
      puVar4[6] = local_54;
      puVar4[7] = uVar6;
      *puVar7 = 0;
      *(undefined8 *)(puVar4 + 8) = 0x100000000;
      *(undefined8 *)(puVar4 + 10) = 0;
      *(undefined8 *)(puVar4 + 0xc) = 0;
      *(undefined2 *)(puVar4 + 0xf) = 0;
      FUN_10038660(&local_54,param_1,uVar6);
      *puVar7 = local_54;
      *puVar4 = &PTR_FUN_100bfe34;
      iVar3 = *(int *)(iStack_50 + 0xf20);
      puVar4[0x10] = iVar3;
      iVar2 = *(int *)(iStack_50 + 0xf20);
      puVar4[0x12] = iVar2;
      puVar4[0x13] = extraout_w15;
      puVar4[0x14] = iVar2 + extraout_w15 * 0x1510 + 0x510;
      *(undefined8 *)(puVar4 + 0x15) = 0;
      *(undefined8 *)(puVar4 + 0x17) = 0;
      puVar4[0x19] = 0;
      iVar2 = *(int *)(iStack_50 + 0xf20);
      puVar4[0x1a] = iVar2;
      puVar4[0x1b] = extraout_w15;
      puVar4[0x1c] = iVar2 + extraout_w15 * 0x1510 + 0x510;
      *(undefined8 *)(puVar4 + 0x1d) = 0;
      *(undefined8 *)(puVar4 + 0x1f) = 0;
      puVar4[0x21] = 0;
      puVar4[0x11] = iVar3 + extraout_w15 * 0x1510 + 0x510;
      *puVar4 = &PTR_FUN_100bfed4;
      puVar4[0x22] = &PTR_FUN_100bfe98;
      puVar4[0x24] = uVar8;
      puVar4[0x25] = param_1;
      puVar4[0x26] = uVar10;
      puVar4[0x27] = uVar9;
      puVar4[0x28] = uVar12;
      puVar4[0x29] = uVar11;
      puVar4[0x2a] = local_4c;
      *(undefined8 *)(puVar4 + 0x2b) = 0;
      puVar4[0x2d] = uStack_48;
      puVar4[0x2e] = param_9;
      if (param_5 < 4) {
        uVar9 = *(undefined4 *)(&DAT_100c15d8 + extraout_w14);
      }
      else {
        uVar9 = 0;
      }
      puVar4[0x23] = 0;
      puVar4[0x2f] = uVar9;
      puVar4[0x30] = (uint)(param_7 == 1);
      uVar9 = 2;
      if (param_6 == 1) {
        uVar9 = 3;
      }
      puVar4[0x31] = uVar9;
      uVar5 = FUN_10019500(puVar4,param_11);
      if ((uVar5 & 1) != 0) {
        if (puVar4 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        return puVar4 + 0x22;
      }
      FUN_100193a0(puVar4);
      FUN_1009ecc0(puVar4,200);
    }
  }
  return (undefined4 *)0x0;
}

