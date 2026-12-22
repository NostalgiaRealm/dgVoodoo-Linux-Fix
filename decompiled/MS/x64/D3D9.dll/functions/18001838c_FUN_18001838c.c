/*
 * FUN_18001838c at 18001838c
 * undefined __fastcall FUN_18001838c(longlong param_1)
 * Address ranges: 18001838c-1800183ea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001838c(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x60);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  puVar1 = *(undefined8 **)(param_1 + 0x68);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_1800f9dd4(*(LPVOID *)(*(longlong *)(param_1 + 8) + -8));
  }
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}

