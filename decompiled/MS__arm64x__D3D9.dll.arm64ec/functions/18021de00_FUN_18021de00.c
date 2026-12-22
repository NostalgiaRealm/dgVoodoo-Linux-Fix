/*
 * FUN_18021de00 at 18021de00
 * undefined FUN_18021de00(void)
 * Address ranges: 18021de00-18021de5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021de00(void)

{
  undefined8 uVar1;
  longlong in_x4;
  code *in_x9;
  
  uVar1 = (*in_x9)(*(undefined4 *)(in_x4 + 0x28));
                    /* WARNING: Could not recover jumptable at 0x00018021de58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_os_arm64x_dispatch_ret)(uVar1);
  return;
}

