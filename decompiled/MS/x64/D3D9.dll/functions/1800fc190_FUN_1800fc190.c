/*
 * FUN_1800fc190 at 1800fc190
 * undefined __fastcall FUN_1800fc190(HMODULE param_1, LPCWSTR param_2, LPCWSTR param_3)
 * Address ranges: 1800fc190-1800fc1bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fc190(HMODULE param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  HRSRC hResInfo;
  
  hResInfo = FindResourceW(param_1,param_2,param_3);
  if (hResInfo != (HRSRC)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001800fc1af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    SizeofResource(param_1,hResInfo);
    return;
  }
  return;
}

