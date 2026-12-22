/*
 * FUN_100382c0 at 100382c0
 * undefined FUN_100382c0(void)
 * Address ranges: 100382c0-1003836b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100382c0(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = 0;
  puVar2 = (undefined4 *)FUN_10036508(param_1,param_2);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = FUN_10079db0(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)*puVar2);
    if (iVar3 == 0 || iVar3 == param_1) {
      uVar1 = FUN_10079ec8(*(undefined4 *)(param_1 + 0x30),*puVar2,0,0);
      FUN_10036558(param_1,puVar2[5],0);
      FUN_1009f000(param_1 + puVar2[5] * 0xc18 + 200,param_1 + 0xc248,0xc00);
    }
  }
  return uVar1;
}

