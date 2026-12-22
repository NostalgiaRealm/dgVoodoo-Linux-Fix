/*
 * FUN_1005c438 at 1005c438
 * undefined FUN_1005c438(void)
 * Address ranges: 1005c438-1005c4cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005c438(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2[1] != 0) {
    do {
      FUN_1005d810(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(*param_2 + uVar1 * 4));
      FUN_10082e40(**(undefined4 **)(*param_2 + uVar1 * 4));
      FUN_10082e40(*(undefined4 *)(*param_2 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_2[1]);
  }
  FUN_10082e40(*param_2);
  FUN_10082dd0(param_2,0xc);
  return;
}

