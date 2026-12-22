/*
 * FUN_100ff3c0 at 100ff3c0
 * undefined FUN_100ff3c0(void)
 * Address ranges: 100ff3c0-100ff43f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_100ff3c0(int param_1,int param_2)

{
  uint uVar1;
  longlong *plVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar1 = *(uint *)(param_1 + 0x1c);
  if (uVar1 != 0) {
    uVar6 = 0;
    uVar4 = uVar1;
    do {
      uVar5 = uVar4 + uVar6 >> 1;
      uVar7 = *(ulonglong *)(*(int *)(param_1 + 0x18) + uVar5 * 0x238);
      uVar3 = uVar5;
      if (uVar7 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar7) break;
        uVar6 = uVar5 + 1;
        uVar5 = uVar6;
        uVar3 = uVar4;
      }
      uVar4 = uVar3;
    } while (uVar4 != uVar6);
    if ((uVar5 != uVar1) &&
       (plVar2 = (longlong *)(*(int *)(param_1 + 0x18) + uVar5 * 0x238),
       *plVar2 == (longlong)param_2)) {
      return plVar2 + 2;
    }
  }
  return (longlong *)0x0;
}

