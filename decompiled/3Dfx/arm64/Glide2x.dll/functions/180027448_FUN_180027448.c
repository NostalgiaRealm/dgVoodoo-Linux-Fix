/*
 * FUN_180027448 at 180027448
 * undefined __cdecl FUN_180027448(longlong param_1)
 * Address ranges: 180027448-180027453
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180027448(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  puVar2 = *(undefined8 **)(param_1 + 0x668);
  if (puVar2 != (undefined8 *)0x0) {
    FUN_180043920(puVar2);
    FUN_18005fca0(puVar2);
  }
  lVar3 = 0;
  do {
    FUN_180043098((longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1a18),
                  *(longlong *)(param_1 + 0x650 + lVar3 * 8));
    lVar3 = lVar3 + 1;
  } while (lVar3 != 3);
  lVar3 = 0;
  do {
    uVar1 = FUN_180043098((longlong *)
                          (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1a18),
                          *(longlong *)(param_1 + 0x598 + lVar3 * 8));
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x17);
  uVar1 = FUN_180047b28(uVar1,3,param_1 + 0x650);
  FUN_180047b28(uVar1,0x17,param_1 + 0x598);
  lVar3 = 0;
  do {
    if (*(longlong *)(param_1 + 0x220 + lVar3 * 0x170) != 0) {
      FUN_180031cc0(lVar3 * 0x170 + param_1 + 0x148);
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 3);
  return;
}

