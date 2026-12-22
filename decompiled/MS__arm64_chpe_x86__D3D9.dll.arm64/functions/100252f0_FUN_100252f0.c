/*
 * FUN_100252f0 at 100252f0
 * undefined FUN_100252f0(void)
 * Address ranges: 100252f0-10025393
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100252f0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x68);
  FUN_100037c0(uVar1);
  FUN_10003710(uVar1);
  FUN_100035e0(uVar1);
  uVar1 = FUN_10003380(uVar1);
  FUN_100408b0(param_1,*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),
               *(undefined4 *)(param_1 + 0x80),uVar1);
  *(undefined1 *)(param_1 + 0x1f) = 1;
  return;
}

