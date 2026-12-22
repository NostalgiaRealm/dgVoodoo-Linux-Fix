/*
 * FUN_180044918 at 180044918
 * undefined8 __fastcall FUN_180044918(longlong * param_1, ulonglong * param_2)
 * Address ranges: 180044918-1800449a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180044918(longlong *param_1,ulonglong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  uVar7 = 0;
  uVar2 = *param_2;
  uVar5 = 0;
  if (uVar1 != 0) {
    uVar6 = uVar1;
    do {
      uVar4 = uVar6 + uVar7 >> 1;
      uVar5 = (ulonglong)uVar4;
      uVar3 = *(ulonglong *)(*param_1 + uVar5 * 0x18);
      if (uVar3 <= uVar2) {
        if (uVar2 <= uVar3) break;
        uVar7 = uVar4 + 1;
        uVar5 = (ulonglong)uVar7;
        uVar4 = uVar6;
      }
      uVar6 = uVar4;
    } while (uVar6 != uVar7);
    if (((uint)uVar5 != uVar1) && (*(ulonglong *)(*param_1 + uVar5 * 0x18) == uVar2))
    goto LAB_180044984;
  }
  FUN_180044cf8(param_1,(uint)uVar5,uVar2,param_2);
LAB_180044984:
  return *(undefined8 *)(*param_1 + 0x10 + uVar5 * 0x18);
}

