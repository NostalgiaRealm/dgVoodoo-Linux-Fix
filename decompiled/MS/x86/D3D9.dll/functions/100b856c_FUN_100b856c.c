/*
 * FUN_100b856c at 100b856c
 * undefined __stdcall FUN_100b856c(int * param_1)
 * Address ranges: 100b856c-100b85ae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b856c(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1[0xb] == 2) {
    piVar1 = param_1 + 1;
    param_1 = (int *)0x0;
    iVar2 = (*(code *)**(undefined4 **)*piVar1)((undefined4 *)*piVar1,&DAT_100d2450,&param_1);
    if (-1 < iVar2) {
      (**(code **)(*param_1 + 0x98))(param_1,0xc);
      (**(code **)(*param_1 + 8))(param_1);
    }
  }
  return;
}

