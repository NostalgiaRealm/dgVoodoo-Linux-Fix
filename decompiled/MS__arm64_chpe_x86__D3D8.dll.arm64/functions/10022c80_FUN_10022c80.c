/*
 * FUN_10022c80 at 10022c80
 * undefined FUN_10022c80(void)
 * Address ranges: 10022c80-10022ea3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022c80(int param_1)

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
  
  piVar1 = (int *)(param_1 + 0xabc);
  FUN_1011ec60(*piVar1,0,0x87b0);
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
        pbVar5 = (byte *)((uVar4 >> 3 & 3) + param_1 + 0x9e0 + (uVar4 >> 5) * 4);
        *pbVar5 = *pbVar5 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
      }
      if (uVar8 != 1) break;
      uVar9 = (ulonglong)*(uint *)(param_1 + 0x14);
      auVar10 = FUN_100322e0(*piVar1 + 0x40,auStack_80,param_1 + 0xa54);
      (*pcVar6)(auVar10._0_8_,auVar10._8_8_,auVar10._0_8_ & 0xffffffff);
      (*extraout_w11)(uVar9 & 0xffffffff,1);
      iVar3 = *piVar1;
      if ((((*(float *)(iVar3 + 0x70) != 0.0) || (*(float *)(iVar3 + 0x74) != 0.0)) ||
          (*(float *)(iVar3 + 0x78) != 0.0)) || (uVar7 = 0, *(float *)(iVar3 + 0x7c) != 1.0)) {
        uVar7 = 1;
      }
      *(undefined1 *)(param_1 + 0x221) = uVar7;
      *(undefined1 *)(param_1 + 0x9d7) = 0;
      iVar3 = 0x9d5;
LAB_10022e88:
      *(undefined2 *)(param_1 + iVar3) = 0;
      *(undefined1 *)(param_1 + 0x9da) = 0;
      *(undefined1 *)(param_1 + 0x9dc) = 0;
      uVar9 = (ulonglong)(uVar8 + 1);
    }
    pbVar5 = (byte *)(((uint)(uVar9 >> 3) & 3) + param_1 + 0xa0c + (uVar8 >> 5) * 4);
    *pbVar5 = *pbVar5 | (byte)(1 << (ulonglong)(uVar8 & 7));
    if (uVar8 == 0) {
      *(undefined4 *)(param_1 + 0x9d4) = 0;
      iVar3 = 0x9d8;
      goto LAB_10022e88;
    }
    uVar9 = (ulonglong)(uVar8 + 1);
    if (uVar8 == 10) {
      *(undefined1 *)(param_1 + 0x9d4) = 0;
      *(undefined2 *)(param_1 + 0x9d6) = 0;
      *(undefined1 *)(param_1 + 0x9da) = 0;
      *(undefined1 *)(param_1 + 0x225) = 0;
      *(undefined1 *)(param_1 + 0x9dc) = 0;
    }
    else if (0x109 < uVar8 + 1) {
      return;
    }
  } while( true );
}

