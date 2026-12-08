/*
 * FUN_18005e320 at 18005e320
 * undefined __fastcall FUN_18005e320(HMODULE param_1, LPCWSTR param_2, LPCWSTR param_3)
 * Address ranges: 18005e320-18005e34b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005e320(HMODULE param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  HRSRC hResInfo;
  
  hResInfo = FindResourceW(param_1,param_2,param_3);
  if (hResInfo != (HRSRC)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018005e33f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    SizeofResource(param_1,hResInfo);
    return;
  }
  return;
}

