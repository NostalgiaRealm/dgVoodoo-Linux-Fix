/*
 * FUN_1800195a8 at 1800195a8
 * undefined __fastcall FUN_1800195a8(longlong param_1, LPCVOID param_2)
 * Address ranges: 1800195a8-1800195ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800195a8(longlong param_1,LPCVOID param_2)

{
  CloseHandle(*(HANDLE *)(param_1 + 0x50));
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  UnmapViewOfFile(param_2);
                    /* WARNING: Could not recover jumptable at 0x0001800195e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UnmapViewOfFile(*(LPCVOID *)(param_1 + 0x58));
  return;
}

