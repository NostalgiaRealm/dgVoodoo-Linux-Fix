/*
 * FUN_1001f590 at 1001f590
 * undefined FUN_1001f590(void)
 * Address ranges: 1001f590-1001f687
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1001f590(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_1003afb0(*(undefined4 *)(param_1 + 0x7c),param_2,param_1 + -0x28,param_4);
  *param_4 = 0;
  if (iVar1 != 0) {
    param_3[2] = 0;
    param_3[3] = 0;
    param_3[0] = 0;
    param_3[1] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[10] = 0;
    param_3[0xb] = 0;
    param_3[8] = 0;
    param_3[9] = 0;
    param_3[0xe] = 0;
    param_3[0xf] = 0;
    param_3[0xc] = 0;
    param_3[0xd] = 0;
    *param_3 = iVar1;
    (*(code *)PTR_FUN_1016d1e4)(param_2,param_3 + 2,0);
    uVar2 = (*(code *)PTR_FUN_1016d010)(0,0,0,0);
    (*(code *)PTR_FUN_1016d1e8)(param_2,uVar2,0);
    (*(code *)PTR_FUN_1016d030)(iVar1,uVar2);
    (*(code *)PTR_FUN_1016d018)(uVar2);
    (*(code *)PTR_FUN_1016d2a0)(param_2,0);
    *param_4 = 1;
  }
  return iVar1;
}

