/*
 * FUN_10104d90 at 10104d90
 * undefined FUN_10104d90(void)
 * Address ranges: 10104d90-10104e47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10104d90(int param_1)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  int local_30 [4];
  
  local_30[0] = 0;
  iVar1 = *(int *)(param_1 + 0x130);
  uVar3 = FUN_100e5f30(param_1 + 0xf0,local_30);
  if ((uVar3 & 1) != 0) {
    iVar2 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar2 == 0) {
      FUN_10007af0(0);
    }
    iVar2 = 0;
    if (param_1 != 0) {
      iVar2 = param_1 + 8;
    }
    FUN_1000d670(*(int *)(param_1 + 0x130),iVar2);
    FUN_10104658(param_1);
    FUN_10104330(param_1);
    FUN_10156200(param_1,0x138);
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  iVar2 = local_30[0];
  if (local_30[0] == 0) {
    FUN_100e8ba0(iVar1 + 0x66b4);
  }
  return iVar2;
}

