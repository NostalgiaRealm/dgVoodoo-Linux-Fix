/*
 * FUN_1400240c0 at 1400240c0
 * undefined __fastcall FUN_1400240c0(HMODULE param_1, LPCWSTR param_2, LPCWSTR param_3)
 * Address ranges: 1400240c0-1400240eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400240c0(HMODULE param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  HRSRC hResInfo;
  
  hResInfo = FindResourceW(param_1,param_2,param_3);
  if (hResInfo != (HRSRC)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001400240df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    SizeofResource(param_1,hResInfo);
    return;
  }
  return;
}

