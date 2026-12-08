/*
 * FUN_18005737c at 18005737c
 * undefined __fastcall FUN_18005737c(longlong param_1)
 * Address ranges: 18005737c-180057430
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005737c(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  *(undefined1 *)(param_1 + 0xb9) = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar6 = 0;
    if (*(int *)(param_1 + 0x38) == 0) {
      plVar4 = (longlong *)0x0;
      puVar5 = (undefined8 *)&DAT_00000010;
      puVar7 = (undefined4 *)&DAT_00000020;
      goto LAB_1800573cb;
    }
    do {
      lVar3 = (ulonglong)uVar6 * 0x38;
      lVar1 = *(longlong *)(param_1 + 0x30);
      plVar4 = (longlong *)(lVar1 + 8 + lVar3);
      puVar5 = (undefined8 *)(lVar1 + 0x18 + lVar3);
      puVar7 = (undefined4 *)(lVar1 + 0x28 + lVar3);
LAB_1800573cb:
      if (*(int *)(*plVar4 + 0x10) == 9) {
        cVar2 = FUN_1800eca30(*(longlong **)(param_1 + 0x18),
                              *(undefined8 *)
                               (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1540) + 0x18),
                              *(undefined8 *)
                               (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1548) + 0xb78),puVar5);
        if (cVar2 != '\0') {
          FUN_1800e47f8(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1548),*puVar5,0,*puVar7);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0x38));
  }
  return;
}

