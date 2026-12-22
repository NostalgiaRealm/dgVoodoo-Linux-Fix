/*
 * FUN_10028660 at 10028660
 * undefined FUN_10028660(void)
 * Address ranges: 10028660-10028883
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10028660(int param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  code *pcVar6;
  undefined1 uVar7;
  code *extraout_w11;
  uint uVar8;
  ulonglong uVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_80 [64];
  
  piVar1 = (int *)(param_1 + 0xd80);
  FUN_10156570(*piVar1,0,0x87b0);
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar9 = 0;
  do {
    while( true ) {
      uVar8 = (uint)uVar9;
      puVar2 = (undefined8 *)(*piVar1 + uVar8 * 0x40);
      puVar2[1] = 0;
      *puVar2 = 0x3f800000;
      puVar2[3] = 0;
      puVar2[2] = 0x3f80000000000000;
      puVar2[5] = 0x3f800000;
      puVar2[4] = 0;
      puVar2[7] = 0x3f80000000000000;
      puVar2[6] = 0;
      if (9 < (int)uVar8) {
        uVar4 = uVar8 - 10;
        pbVar5 = (byte *)((uVar4 >> 3 & 3) + param_1 + 0xca4 + (uVar4 >> 5) * 4);
        *pbVar5 = *pbVar5 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
      }
      if (uVar8 != 1) break;
      uVar9 = (ulonglong)*(uint *)(param_1 + 0x14);
      auVar10 = FUN_1003b958(*piVar1 + 0x40,auStack_80,param_1 + 0xd18);
      (*pcVar6)(auVar10._0_8_,auVar10._8_8_,auVar10._0_8_ & 0xffffffff);
      (*extraout_w11)(uVar9 & 0xffffffff,1);
      iVar3 = *piVar1;
      if ((((*(float *)(iVar3 + 0x70) != 0.0) || (*(float *)(iVar3 + 0x74) != 0.0)) ||
          (*(float *)(iVar3 + 0x78) != 0.0)) || (uVar7 = 0, *(float *)(iVar3 + 0x7c) != 1.0)) {
        uVar7 = 1;
      }
      *(undefined1 *)(param_1 + 0x3c5) = uVar7;
      *(undefined1 *)(param_1 + 0xc9b) = 0;
      iVar3 = 0xc99;
LAB_10028868:
      *(undefined2 *)(param_1 + iVar3) = 0;
      *(undefined1 *)(param_1 + 0xc9e) = 0;
      *(undefined1 *)(param_1 + 0xca0) = 0;
      uVar9 = (ulonglong)(uVar8 + 1);
    }
    pbVar5 = (byte *)(((uint)(uVar9 >> 3) & 3) + param_1 + 0xcd0 + (uVar8 >> 5) * 4);
    *pbVar5 = *pbVar5 | (byte)(1 << (ulonglong)(uVar8 & 7));
    if (uVar8 == 0) {
      *(undefined4 *)(param_1 + 0xc98) = 0;
      iVar3 = 0xc9c;
      goto LAB_10028868;
    }
    uVar9 = (ulonglong)(uVar8 + 1);
    if (uVar8 == 10) {
      *(undefined1 *)(param_1 + 0xc98) = 0;
      *(undefined2 *)(param_1 + 0xc9a) = 0;
      *(undefined1 *)(param_1 + 0xc9e) = 0;
      *(undefined1 *)(param_1 + 0x3c9) = 0;
      *(undefined1 *)(param_1 + 0xca0) = 0;
    }
    else if (0x109 < uVar8 + 1) {
      return;
    }
  } while( true );
}

