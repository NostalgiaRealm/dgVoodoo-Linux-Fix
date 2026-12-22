/*
 * FUN_1800564dc at 1800564dc
 * undefined __fastcall FUN_1800564dc(longlong param_1)
 * Address ranges: 1800564dc-180056577
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800564dc(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  
  uVar3 = *(uint *)(param_1 + 0x38);
  *(undefined1 *)(param_1 + 0xb9) = 0;
  for (uVar5 = 0; (uint)uVar5 < uVar3; uVar5 = (ulonglong)((uint)uVar5 + 1)) {
    lVar4 = uVar5 * 0x38;
    lVar1 = *(longlong *)(param_1 + 0x30);
    puVar6 = (undefined8 *)(lVar1 + 0x18 + lVar4);
    if (*(int *)(*(longlong *)(lVar1 + 8 + lVar4) + 0x10) == 9) {
      cVar2 = FUN_1800ea628(*(longlong **)(param_1 + 0x18),
                            *(undefined8 *)
                             (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1540) + 0x18),
                            *(undefined8 *)
                             (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1548) + 0xb78),puVar6);
      if (cVar2 != '\0') {
        FUN_1800e2578(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1548),*puVar6,0,
                      *(undefined4 *)(lVar1 + 0x28 + lVar4));
      }
    }
    uVar3 = *(uint *)(param_1 + 0x38);
  }
  return;
}

