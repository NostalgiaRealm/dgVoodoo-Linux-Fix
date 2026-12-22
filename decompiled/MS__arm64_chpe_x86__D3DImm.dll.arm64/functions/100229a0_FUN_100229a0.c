/*
 * FUN_100229a0 at 100229a0
 * undefined FUN_100229a0(void)
 * Address ranges: 100229a0-10022a2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100229a0(int param_1,int param_2)

{
  uint uVar1;
  longlong *plVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  
  uVar1 = *(uint *)(param_1 + 0x1ec8);
  if (uVar1 != 0) {
    uVar6 = 0;
    uVar8 = uVar1;
    do {
      uVar5 = uVar8 + uVar6 >> 1;
      uVar4 = *(ulonglong *)(*(int *)(param_1 + 0x1ec4) + uVar5 * 0x18);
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
       (plVar2 = (longlong *)(*(int *)(param_1 + 0x1ec4) + uVar5 * 0x18),
       puVar7 = (undefined1 *)((int)plVar2 + 0x12), *plVar2 == (longlong)param_2))
    goto LAB_10022a20;
  }
  puVar7 = &DAT_00000006;
LAB_10022a20:
  *puVar7 = 1;
  return;
}

