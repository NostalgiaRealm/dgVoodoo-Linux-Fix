/*
 * FUN_10070230 at 10070230
 * undefined FUN_10070230(void)
 * Address ranges: 10070230-10070287
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10070230(int param_1,undefined4 *param_2,uint *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0x80070057;
  if ((param_2 != (undefined4 *)0x0) && (param_3 != (uint *)0x0)) {
    uVar2 = 0;
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0x88);
    *param_2 = *(undefined4 *)(*piVar1 + 0xd0);
    *param_3 = (uint)(*piVar1 != 0);
  }
  return uVar2;
}

