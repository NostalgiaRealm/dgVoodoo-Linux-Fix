/*
 * FUN_10033a50 at 10033a50
 * undefined FUN_10033a50(void)
 * Address ranges: 10033a50-10033afb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10033a50(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = 0;
  puVar2 = (undefined4 *)FUN_10031f70(param_1,param_2);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = FUN_1006f8a0(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)*puVar2);
    if (iVar3 == 0 || iVar3 == param_1) {
      uVar1 = FUN_1006f9b8(*(undefined4 *)(param_1 + 0x10),*puVar2,0,0);
      FUN_100320a0(param_1,puVar2[5],0);
      FUN_100918f0(param_1 + puVar2[5] * 0xc18 + 0xa8,param_1 + 0xc228,0xc00);
    }
  }
  return uVar1;
}

