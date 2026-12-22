/*
 * FUN_18004e544 at 18004e544
 * undefined __fastcall FUN_18004e544(undefined8 * param_1)
 * Address ranges: 18004e544-18004e59c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004e544(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = &PTR_FUN_180065b18;
  FUN_18004ef8c((longlong)param_1);
  lVar2 = 0x10;
  puVar1 = param_1 + 0x3256;
  do {
    puVar1 = puVar1 + -0x318;
    FUN_18004c090((longlong)puVar1);
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  FUN_18004eac4(param_1);
  return;
}

