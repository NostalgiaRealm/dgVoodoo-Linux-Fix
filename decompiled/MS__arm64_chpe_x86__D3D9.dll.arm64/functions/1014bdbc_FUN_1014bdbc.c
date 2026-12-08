/*
 * FUN_1014bdbc at 1014bdbc
 * undefined FUN_1014bdbc(void)
 * Address ranges: 1014bdbc-1014bdff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1014bdbc(void)

{
  int unaff_w28;
  
  if (*(uint *)(unaff_w28 + 8) < 0x10 && *(undefined4 **)(unaff_w28 + 0xc) != (undefined4 *)0x0) {
    **(undefined4 **)(unaff_w28 + 0xc) =
         *(undefined4 *)(*(int *)(unaff_w28 + 4) + *(uint *)(unaff_w28 + 8) * 4 + 0x5bdc);
  }
                    /* WARNING: Could not recover jumptable at 0x1014bdfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0x10);
  return;
}

