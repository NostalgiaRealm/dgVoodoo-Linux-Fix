/*
 * FUN_180093310 at 180093310
 * undefined FUN_180093310(void)
 * Address ranges: 180093310-18009332f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180093310(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000180093328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)(lVar1 + 0x100))(lVar1 + 0x100,1);
    return;
  }
  return;
}

