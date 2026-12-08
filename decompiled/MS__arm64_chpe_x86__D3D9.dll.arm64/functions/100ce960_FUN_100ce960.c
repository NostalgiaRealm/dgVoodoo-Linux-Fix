/*
 * FUN_100ce960 at 100ce960
 * undefined FUN_100ce960(void)
 * Address ranges: 100ce960-100cea0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100ce960(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = 0;
  puVar2 = (undefined4 *)FUN_100cce48(param_1,param_2);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = FUN_10110990(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)*puVar2);
    if (iVar3 == 0 || iVar3 == param_1) {
      uVar1 = FUN_10110aa8(*(undefined4 *)(param_1 + 0x10),*puVar2,0,0);
      FUN_100ccf88(param_1,puVar2[5],0);
      FUN_10132a10(param_1 + puVar2[5] * 0xc18 + 0x100a8,param_1 + 0x1c228,0xc00);
    }
  }
  return uVar1;
}

