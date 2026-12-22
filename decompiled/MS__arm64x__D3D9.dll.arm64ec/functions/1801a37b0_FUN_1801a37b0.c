/*
 * FUN_1801a37b0 at 1801a37b0
 * undefined FUN_1801a37b0(void)
 * Address ranges: 1801a37b0-1801a38bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a37b0(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong extraout_x15;
  undefined1 auVar9 [12];
  
  auVar9 = FUN_180101f10();
  lVar5 = auVar9._0_8_;
  lVar4 = extraout_x15 * -0x10;
  if (param_3 == 0) {
    FUN_18021cd00(&stack0xffffffffffffffe0 + lVar4,0,0x1000);
  }
  else {
    uVar8 = 0;
    uVar7 = 0;
    do {
      pbVar1 = (byte *)(param_3 + uVar8 * 4);
      uVar2 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar2;
      bVar3 = pbVar1[1];
      *(float *)(&stack0xffffffffffffffe0 + uVar7 * 4 + lVar4) = (float)pbVar1[2];
      iVar6 = (int)uVar7;
      *(float *)(&stack0xffffffffffffffe0 + (ulonglong)(iVar6 + 1) * 4 + lVar4) = (float)bVar3;
      *(float *)(&stack0xffffffffffffffe0 + (ulonglong)(iVar6 + 2) * 4 + lVar4) = (float)*pbVar1;
      uVar7 = (ulonglong)(iVar6 + 4);
      *(float *)(&stack0xffffffffffffffe0 + (ulonglong)(iVar6 + 3) * 4 + lVar4) = (float)pbVar1[3];
    } while (uVar2 < 0x100);
  }
  iVar6 = auVar9._8_4_ * 0x1000;
  FUN_180203548(*(undefined8 *)(*(longlong *)(lVar5 + 0x1cf68) + 0x1548),
                *(undefined8 *)(lVar5 + 0x1cf70),*(longlong *)(lVar5 + 0x1cf68) + 0x1710,iVar6,
                iVar6 + 0x1000,&stack0xffffffffffffffe0 + lVar4,0,1);
  if (*(int *)(*(longlong *)(lVar5 + 0x1cf68) + 4) == 0x10de) {
    FUN_180200648(*(undefined8 *)(*(longlong *)(lVar5 + 0x1cf68) + 0x1548),
                  *(undefined8 *)(lVar5 + 0x1cf70),0,1,0);
  }
  return;
}

