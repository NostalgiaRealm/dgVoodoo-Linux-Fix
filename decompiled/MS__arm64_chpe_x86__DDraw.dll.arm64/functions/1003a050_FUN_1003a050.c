/*
 * FUN_1003a050 at 1003a050
 * undefined FUN_1003a050(void)
 * Address ranges: 1003a050-1003a137
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003a050(int param_1,undefined4 param_2)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar1 == 0) {
    FUN_10001be0(0);
  }
  (*(code *)PTR_FUN_100c92ec)(param_2,1);
  if (((((&DAT_100cd342)[*(int *)(param_1 + 0x10c) * 0x230] != '\0') &&
       ((*(char *)(DAT_100cd0c0 + 0x7e5) != '\0' || (*(char *)(DAT_100cd0c0 + 0x784) == '\0')))) &&
      ((iVar1 = FUN_1009c388(DAT_100cd0c0,param_2), iVar1 == 0 || (*(int *)(iVar1 + 0x1c) == 0))))
     && (uVar2 = FUN_10005eb8(param_1), (uVar2 & 1) == 0)) {
    FUN_10005b78(param_1,0);
  }
  *(undefined1 *)(param_1 + 0xf9) = 0;
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return;
}

