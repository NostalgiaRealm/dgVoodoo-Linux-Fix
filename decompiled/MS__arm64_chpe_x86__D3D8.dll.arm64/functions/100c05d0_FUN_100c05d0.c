/*
 * FUN_100c05d0 at 100c05d0
 * undefined FUN_100c05d0(void)
 * Address ranges: 100c05d0-100c067f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100c05d0(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = 0;
  puVar2 = (undefined4 *)FUN_100be580(param_1,param_2);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = FUN_100f7b08(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)*puVar2);
    if (iVar3 == 0 || iVar3 == param_1) {
      uVar1 = FUN_100f7c20(*(undefined4 *)(param_1 + 0x30),*puVar2,0,0);
      FUN_100be5d8(param_1,puVar2[5],0);
      FUN_1011ec30(param_1 + puVar2[5] * 0xc18 + 0x100c8,param_1 + 0x1c248,0xc00);
    }
  }
  return uVar1;
}

