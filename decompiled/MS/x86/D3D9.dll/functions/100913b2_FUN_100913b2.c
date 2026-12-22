/*
 * FUN_100913b2 at 100913b2
 * undefined4 __stdcall FUN_100913b2(int param_1, uint param_2, undefined4 * param_3)
 * Address ranges: 100913b2-100913ee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100913b2(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + -0x24)) && (param_3 != (undefined4 *)0x0)) {
    iVar3 = *(int *)(*(int *)(param_1 + -0x28) + param_2 * 4) * 0x230;
    uVar1 = *(undefined4 *)(&DAT_100e1448 + iVar3);
    *param_3 = *(undefined4 *)(&DAT_100e1444 + iVar3);
    uVar2 = 0;
    param_3[1] = uVar1;
  }
  return uVar2;
}

