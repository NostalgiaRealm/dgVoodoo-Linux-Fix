/*
 * FUN_100722e8 at 100722e8
 * undefined FUN_100722e8(void)
 * Address ranges: 100722e8-100723a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100722e8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  iVar1 = *(int *)(param_1 + 0x8e0);
  if ((iVar1 != 0) && (param_2 != 0)) {
    uVar2 = FUN_10078440(*(undefined4 *)(param_1 + 0x8e4),param_2,param_3,param_4,iVar1,param_1,
                         param_5,*(undefined8 *)(param_1 + 0x938));
    uVar2 = uVar2 & 0xffffffff;
    if ((*(int *)(*(int *)(param_1 + 0x8e0) + 0x20) != 3) &&
       (uVar3 = FUN_10077c40(uVar2,param_5,param_4), (uVar3 & 1) != 0)) {
      FUN_10071b18(param_1,param_2,param_3,uVar2 & 0xffffffff,param_5);
    }
  }
  return;
}

