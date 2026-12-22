/*
 * FUN_1004dff0 at 1004dff0
 * undefined FUN_1004dff0(void)
 * Address ranges: 1004dff0-1004e07b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004dff0(int param_1,int param_2)

{
  uint uVar1;
  longlong *plVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  
  uVar1 = *(uint *)(param_1 + 0xdb40);
  if (uVar1 != 0) {
    uVar6 = 0;
    uVar8 = uVar1;
    do {
      uVar5 = uVar8 + uVar6 >> 1;
      uVar4 = *(ulonglong *)(*(int *)(param_1 + 0xdb3c) + uVar5 * 0x18);
      uVar3 = uVar5;
      if (uVar4 <= (ulonglong)(longlong)param_2) {
        if ((ulonglong)(longlong)param_2 <= uVar4) break;
        uVar6 = uVar5 + 1;
        uVar5 = uVar6;
        uVar3 = uVar8;
      }
      uVar8 = uVar3;
    } while (uVar8 != uVar6);
    if ((uVar5 != uVar1) &&
       (plVar2 = (longlong *)(*(int *)(param_1 + 0xdb3c) + uVar5 * 0x18),
       puVar7 = (undefined1 *)((int)plVar2 + 0x12), *plVar2 == (longlong)param_2))
    goto LAB_1004e070;
  }
  puVar7 = &DAT_00000006;
LAB_1004e070:
  *puVar7 = 1;
  return;
}

