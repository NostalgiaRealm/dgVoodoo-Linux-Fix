/*
 * FUN_100d3b18 at 100d3b18
 * undefined FUN_100d3b18(void)
 * Address ranges: 100d3b18-100d3d87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d3b18(int *param_1,uint param_2,undefined8 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int extraout_w1;
  undefined8 uVar6;
  undefined8 uVar7;
  int extraout_w11;
  int extraout_w11_00;
  ulonglong extraout_x11;
  uint uVar8;
  uint uVar9;
  
  puVar1 = (uint *)(param_1 + 3);
  puVar2 = (uint *)(param_1 + 2);
  uVar9 = *puVar1;
  if (uVar9 == *puVar2) {
    uVar3 = 0x10;
    if (uVar9 != 0) {
      uVar3 = uVar9 << 1;
    }
    iVar5 = 0x9a00;
    if (uVar9 != 0) {
      iVar5 = uVar9 * 0x1340;
    }
    iVar5 = FUN_1011e290(iVar5 + 0x7f);
    if (iVar5 != 0) {
      uVar9 = iVar5 + 0x7fU & 0xffffff80;
      if (*puVar2 == 0) {
        uVar4 = 0;
      }
      else {
        uVar8 = 0;
        do {
          uVar4 = uVar9 + uVar8 * 0x9a0;
          *(undefined4 *)(uVar4 + 0x10) = 0;
          *(undefined8 *)(uVar4 + 0x174) = 0;
          *(undefined8 *)(uVar4 + 0x980) = 0;
          *(undefined8 *)(uVar4 + 0x988) = 0;
          *(undefined8 *)(uVar4 + 0x990) = 0;
          *(undefined8 *)(uVar4 + 0x998) = 0;
          *(undefined2 *)(uVar4 + 0x17c) = 0xffff;
          FUN_1008a1a0(uVar4 | 0x14);
          FUN_1008a1a0(extraout_w11 + 0xc4);
          FUN_1011ec30(extraout_x11 & 0xffffffff,param_1[1] + uVar8 * 0x9a0,0x9a0);
          uVar4 = *puVar2;
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar4);
      }
      uVar7 = 0xffff;
      uVar6 = 0x14;
      while (uVar4 < uVar3) {
        uVar4 = uVar9 + uVar4 * 0x9a0;
        *(undefined4 *)(uVar4 + 0x10) = 0;
        *(undefined8 *)(uVar4 + 0x174) = 0;
        *(undefined8 *)(uVar4 + 0x980) = 0;
        *(undefined8 *)(uVar4 + 0x988) = 0;
        *(undefined8 *)(uVar4 + 0x990) = 0;
        *(undefined8 *)(uVar4 + 0x998) = 0;
        *(short *)(uVar4 + 0x17c) = (short)uVar7;
        FUN_1008a1a0(uVar4 | (uint)uVar6);
        FUN_1008a1a0(extraout_w11_00 + 0xc4);
        uVar4 = extraout_w1 + 1;
      }
      FUN_1011e2b0(*param_1);
      *puVar1 = uVar3;
      *param_1 = iVar5;
      param_1[1] = uVar9;
    }
  }
  uVar9 = *puVar2;
  if (*puVar1 != uVar9) {
    if (param_2 < uVar9) {
      do {
        iVar5 = param_1[1] + uVar9 * 0x9a0;
        FUN_1011ec30(iVar5,iVar5 + -0x9a0,0x9a0);
        uVar9 = uVar9 - 1;
      } while (param_2 < uVar9);
    }
    param_1 = param_1 + 1;
    *puVar2 = *puVar2 + 1;
    *(undefined4 *)(*param_1 + param_2 * 0x9a0 + 8) = *param_4;
    FUN_1011ec30(*param_1 + param_2 * 0x9a0 + 0x10,param_5,0x990);
    *(undefined8 *)(*param_1 + param_2 * 0x9a0) = param_3;
  }
  return;
}

