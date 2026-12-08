/*
 * FUN_100885ed at 100885ed
 * undefined __stdcall FUN_100885ed(undefined4 * param_1)
 * Address ranges: 100885ed-1008869e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100885ed(undefined4 *param_1)

{
  int *this;
  int iVar1;
  int iVar2;
  
  this = (int *)*param_1;
  iVar1 = param_1[1];
  iVar2 = param_1[2];
  (**(code **)(*this + 0x1c))
            (iVar1,param_1[3],param_1[4],param_1[5],param_1[6],param_1[7],param_1[8],param_1[9],
             param_1[10],param_1[0xb]);
  FUN_100b8f3f(this,iVar2,0);
  if (param_1[0xc] != 0) {
    FUN_100c28aa(this + *(int *)(iVar1 + 8) * 0x5c0 + 0x6fc,param_1[0xe],param_1[0xc],param_1[0xd]);
  }
  return;
}

