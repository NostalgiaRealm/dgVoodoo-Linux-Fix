/*
 * FUN_18004c638 at 18004c638
 * undefined __fastcall FUN_18004c638(undefined8 * param_1)
 * Address ranges: 18004c638-18004c690
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c638(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  *param_1 = &PTR_FUN_180063878;
  FUN_18004d080((longlong)param_1);
  lVar2 = 0x10;
  puVar1 = param_1 + 0x3256;
  do {
    puVar1 = puVar1 + -0x318;
    FUN_18004a184((longlong)puVar1);
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  FUN_18004cbb8(param_1);
  return;
}

