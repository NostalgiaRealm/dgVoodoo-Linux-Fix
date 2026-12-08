/*
 * FUN_10076a77 at 10076a77
 * undefined __fastcall FUN_10076a77(undefined4 * param_1)
 * Address ranges: 10076a77-10076ab5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10076a77(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100b3048;
  param_1[3] = &PTR_FUN_100b289c;
  thunk_FUN_100ad7ec((LPVOID)param_1[0x4026]);
  param_1[0x4026] = 0;
  param_1[0x4027] = 0;
  param_1[0x4028] = 0;
  thunk_FUN_100ad7ec((LPVOID)0x0);
  *param_1 = &PTR_FUN_100b3104;
  return;
}

