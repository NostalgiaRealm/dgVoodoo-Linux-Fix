/*
 * FUN_10054f32 at 10054f32
 * uint __stdcall FUN_10054f32(int * param_1, int param_2, int param_3, byte param_4)
 * Address ranges: 10054f32-10055023
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10054f32(int *param_1,int param_2,int param_3,byte param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = FUN_1005709e(param_2,param_3,param_4);
  iVar1 = *(int *)(param_2 + 0x1a0);
  if (iVar1 == 0) {
    return uVar2;
  }
  if ((param_3 == 0) || (param_3 == 3)) {
    param_4 = 0xf;
  }
  uVar2 = FUN_100a1397(param_2 + 0x18,(uint)(byte)(&DAT_100b1018)[(uint)param_4 * 2],'\x01');
  if (param_3 == 0) {
    if (*(char *)(iVar1 + 0x49e) != '\0') {
      uVar2 = FUN_100543ca(param_1,iVar1,uVar2);
      goto LAB_10054ff0;
    }
  }
  else {
    if (param_3 != 3) {
      uVar2 = FUN_10054862(param_1,iVar1,uVar2);
      return uVar2;
    }
    if (*(char *)(iVar1 + 0x49f) != '\0') {
      uVar2 = FUN_100546f9(param_1,iVar1,uVar2);
      goto LAB_10054ff0;
    }
  }
  uVar2 = FUN_10054862(param_1,iVar1,uVar2);
LAB_10054ff0:
  FUN_100a213e((int *)(iVar1 + 0x18),param_1,0x36);
  return uVar2;
}

