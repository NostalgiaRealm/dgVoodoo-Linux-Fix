/*
 * FUN_180083a60 at 180083a60
 * undefined FUN_180083a60(void)
 * Address ranges: 180083a60-180083b47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180083a60(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong extraout_x15;
  undefined1 auVar9 [16];
  
  auVar9 = FUN_1800013c0();
  lVar4 = extraout_x15 * -0x10;
  if (param_3 == 0) {
    func_0x00018021cd00(&stack0xffffffffffffffe0 + lVar4,0,0x1000);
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
  plVar5 = *(longlong **)(*(longlong *)(auVar9._0_8_ + 0x1cf68) + 8);
  (**(code **)(*plVar5 + 0x180))
            (plVar5,*(undefined8 *)(auVar9._0_8_ + (auVar9._8_8_ & 0xffffffff) * 8 + 0x1d108),0,0,
             &stack0xffffffffffffffe0 + lVar4,0x400,0x400);
  return;
}

