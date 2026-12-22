/*
 * FUN_180024568 at 180024568
 * undefined __cdecl FUN_180024568(longlong param_1)
 * Address ranges: 180024568-1800245c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180024568(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    uVar1 = FUN_1800466c8((longlong *)
                          (*(longlong *)(*(longlong *)(param_1 + 0x280) + 0x3340) + 0x1a18),
                          *(longlong *)(param_1 + 0x2a0 + lVar2 * 8));
    lVar2 = lVar2 + 1;
  } while (lVar2 != 2);
  FUN_18004b158(uVar1,2,param_1 + 0x2a0);
  return;
}

