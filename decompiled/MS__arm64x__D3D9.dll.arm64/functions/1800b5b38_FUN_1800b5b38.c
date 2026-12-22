/*
 * FUN_1800b5b38 at 1800b5b38
 * undefined FUN_1800b5b38(void)
 * Address ranges: 1800b5b38-1800b5bdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800b5b38(longlong *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar3 = (ulonglong)*param_2;
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  uVar4 = 0;
  uVar7 = 0;
  if (uVar1 != 0) {
    uVar5 = uVar1;
    do {
      uVar2 = uVar5 + (int)uVar4 >> 1;
      uVar7 = (ulonglong)uVar2;
      uVar6 = *(ulonglong *)(*param_1 + uVar7 * 0x18);
      if (uVar6 <= uVar3) {
        if (uVar3 <= uVar6) break;
        uVar4 = (ulonglong)(uVar2 + 1);
        uVar7 = uVar4;
        uVar2 = uVar5;
      }
      uVar5 = uVar2;
    } while (uVar5 != (uint)uVar4);
    if (((uint)uVar7 != uVar1) && (*(ulonglong *)(*param_1 + uVar7 * 0x18) == uVar3))
    goto LAB_1800b5bc0;
  }
  FUN_1800b5be0(param_1,uVar7,uVar3,param_2);
LAB_1800b5bc0:
  return *(undefined8 *)(*param_1 + uVar7 * 0x18 + 0x10);
}

