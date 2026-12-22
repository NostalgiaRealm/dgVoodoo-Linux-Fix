/*
 * FUN_100939f0 at 100939f0
 * undefined FUN_100939f0(void)
 * Address ranges: 100939f0-10093d33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_100939f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int extraout_w14;
  int extraout_w15;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_54;
  int iStack_50;
  undefined4 local_4c;
  
  if (param_2 != 0) {
    local_54 = param_4;
    iStack_50 = param_2;
    local_4c = param_8;
    iVar4 = FUN_100be580(param_1,param_2);
    if (iVar4 == 0) {
      uVar10 = 0;
      uVar13 = 1;
      uVar12 = 1;
      uVar11 = 0;
    }
    else {
      uVar10 = *(undefined4 *)(iVar4 + 0x18);
      uVar11 = *(undefined4 *)(iVar4 + 0x14);
      uVar13 = *(undefined4 *)(iVar4 + 0x1c);
      uVar12 = *(undefined4 *)(iVar4 + 0x20);
      if (param_6 == 2) {
        param_6 = *(int *)(iVar4 + 0x10);
      }
      if (param_7 == 2) {
        param_7 = *(int *)(iVar4 + 0xc);
      }
    }
    puVar5 = (undefined4 *)FUN_1011e1a0(200);
    if (puVar5 != (undefined4 *)0x0) {
      uVar9 = *(undefined4 *)(param_1 + 4);
      if (param_5 < 4) {
        uVar7 = *(undefined4 *)(param_5 * 4 + 0x1014bbe8);
      }
      else {
        uVar7 = 0;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x34);
      *puVar5 = &PTR_FUN_10149264;
      puVar8 = puVar5 + 0xe;
      puVar5[1] = param_1;
      *(undefined8 *)(puVar5 + 2) = 0;
      puVar5[4] = uVar2;
      puVar5[5] = param_3;
      puVar5[6] = local_54;
      puVar5[7] = uVar7;
      *puVar8 = 0;
      *(undefined8 *)(puVar5 + 8) = 0x100000000;
      *(undefined8 *)(puVar5 + 10) = 0;
      *(undefined8 *)(puVar5 + 0xc) = 0;
      *(undefined2 *)(puVar5 + 0xf) = 0;
      FUN_100c0980(&local_54,param_1,uVar7);
      *puVar8 = local_54;
      *puVar5 = &PTR_FUN_10148c00;
      piVar1 = (int *)(param_1 + 0x1cf20);
      iVar4 = *piVar1;
      puVar5[0x10] = iVar4;
      iVar3 = *piVar1;
      puVar5[0x12] = iVar3;
      puVar5[0x13] = extraout_w15;
      puVar5[0x14] = iVar3 + extraout_w15 * 0x1510 + 0x510;
      *(undefined8 *)(puVar5 + 0x15) = 0;
      *(undefined8 *)(puVar5 + 0x17) = 0;
      puVar5[0x19] = 0;
      iVar3 = *piVar1;
      puVar5[0x1a] = iVar3;
      puVar5[0x1b] = extraout_w15;
      puVar5[0x1c] = iVar3 + extraout_w15 * 0x1510 + 0x510;
      *(undefined8 *)(puVar5 + 0x1d) = 0;
      *(undefined8 *)(puVar5 + 0x1f) = 0;
      puVar5[0x21] = 0;
      puVar5[0x11] = iVar4 + extraout_w15 * 0x1510 + 0x510;
      *puVar5 = &PTR_FUN_10148ca0;
      puVar5[0x22] = &PTR_FUN_10148c64;
      puVar5[0x24] = uVar9;
      puVar5[0x25] = param_1;
      puVar5[0x26] = uVar11;
      puVar5[0x27] = uVar10;
      puVar5[0x28] = uVar13;
      puVar5[0x29] = uVar12;
      puVar5[0x2a] = iStack_50;
      *(undefined8 *)(puVar5 + 0x2b) = 0;
      puVar5[0x2d] = local_4c;
      puVar5[0x2e] = param_9;
      if (param_5 < 4) {
        uVar10 = *(undefined4 *)(&DAT_1014bbd8 + extraout_w14);
      }
      else {
        uVar10 = 0;
      }
      puVar5[0x23] = 0;
      puVar5[0x2f] = uVar10;
      puVar5[0x30] = (uint)(param_7 == 1);
      uVar10 = 2;
      if (param_6 == 1) {
        uVar10 = 3;
      }
      puVar5[0x31] = uVar10;
      uVar6 = FUN_1009f0b0(puVar5,param_11);
      if ((uVar6 & 1) != 0) {
        if (puVar5 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        return puVar5 + 0x22;
      }
      FUN_1009ef70(puVar5);
      FUN_1011e240(puVar5,200);
    }
  }
  return (undefined4 *)0x0;
}

