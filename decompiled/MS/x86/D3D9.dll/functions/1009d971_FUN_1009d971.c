/*
 * FUN_1009d971 at 1009d971
 * undefined __fastcall FUN_1009d971(int param_1)
 * Address ranges: 1009d971-1009d9a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009d971(int param_1)

{
  LPVOID pvVar1;
  uint uVar2;
  
  if (*(LPVOID *)(param_1 + 0x48) != (LPVOID)0x0) {
    FUN_1009d2c1(*(LPVOID *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  uVar2 = 0;
  do {
    pvVar1 = *(LPVOID *)(param_1 + 0x38 + uVar2 * 4);
    if (pvVar1 != (LPVOID)0x0) {
      FUN_1009d2c1(pvVar1);
      *(undefined4 *)(param_1 + 0x38 + uVar2 * 4) = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  return;
}

