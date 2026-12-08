/*
 * FUN_180026eac at 180026eac
 * undefined __cdecl FUN_180026eac(longlong param_1)
 * Address ranges: 180026eac-180026f83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026eac(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  puVar2 = *(undefined8 **)(param_1 + 0x668);
  if (puVar2 != (undefined8 *)0x0) {
    FUN_180045010(puVar2);
    FUN_18005fcd8(puVar2);
  }
  lVar3 = 0;
  do {
    FUN_180044998((longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1a18),
                  *(longlong *)(param_1 + 0x650 + lVar3 * 8));
    lVar3 = lVar3 + 1;
  } while (lVar3 != 3);
  lVar3 = 0;
  do {
    uVar1 = FUN_180044998((longlong *)
                          (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1a18),
                          *(longlong *)(param_1 + 0x598 + lVar3 * 8));
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x17);
  uVar1 = FUN_180049040(uVar1,3,param_1 + 0x650);
  FUN_180049040(uVar1,0x17,param_1 + 0x598);
  lVar3 = 0;
  do {
    if (*(longlong *)(param_1 + 0x220 + lVar3 * 0x170) != 0) {
      FUN_180032d40(lVar3 * 0x170 + param_1 + 0x148);
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 3);
  return;
}

