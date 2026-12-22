/*
 * FUN_1400247b0 at 1400247b0
 * undefined __fastcall FUN_1400247b0(HMODULE param_1, LPCWSTR param_2, LPCWSTR param_3)
 * Address ranges: 1400247b0-1400247db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400247b0(HMODULE param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  HRSRC hResInfo;
  
  hResInfo = FindResourceW(param_1,param_2,param_3);
  if (hResInfo != (HRSRC)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001400247cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    SizeofResource(param_1,hResInfo);
    return;
  }
  return;
}

