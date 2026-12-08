/*
 * FUN_100543e9 at 100543e9
 * uint __stdcall FUN_100543e9(int * param_1, int param_2, int param_3, byte param_4)
 * Address ranges: 100543e9-100544da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100543e9(int *param_1,int param_2,int param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = FUN_10056533(param_2,param_3,param_4);
  iVar1 = *(int *)(param_2 + 0x1a0);
  if (iVar1 == 0) {
    return uVar2;
  }
  if ((param_3 == 0) || (param_3 == 3)) {
    param_4 = 0xf;
  }
  uVar2 = FUN_100a0839(param_2 + 0x18,(uint)(byte)(&DAT_100b03a0)[(uint)param_4 * 2],'\x01');
  if (param_3 == 0) {
    if (*(char *)(iVar1 + 0x49e) != '\0') {
      uVar2 = FUN_10053868(param_1,iVar1,uVar2);
      goto LAB_100544a7;
    }
  }
  else {
    if (param_3 != 3) {
      uVar2 = FUN_10053d00(param_1,iVar1,uVar2);
      return uVar2;
    }
    if (*(char *)(iVar1 + 0x49f) != '\0') {
      uVar2 = FUN_10053b97(param_1,iVar1,uVar2);
      goto LAB_100544a7;
    }
  }
  uVar2 = FUN_10053d00(param_1,iVar1,uVar2);
LAB_100544a7:
  FUN_100a15d8((int *)(iVar1 + 0x18),param_1,0x36);
  return uVar2;
}

