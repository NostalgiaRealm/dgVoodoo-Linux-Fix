/*
 * FUN_100583a2 at 100583a2
 * undefined __fastcall FUN_100583a2(uint param_1, int * param_2)
 * Address ranges: 100583a2-1005845f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100583a2(uint param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 < 0x10041) {
    if (((param_1 == 0x10040) || (param_1 == 0x40)) || (param_1 == 0x41)) goto LAB_10058424;
    iVar1 = param_1 - 0x50;
  }
  else {
    if (param_1 == 0x10050) goto LAB_10058424;
    if (param_1 == 0x10051) goto LAB_100583cb;
    iVar1 = param_1 - 0x20050;
  }
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      return;
    }
LAB_100583cb:
    FUN_100580ed(8,0xe4,3,4,0,0,0);
    FUN_10057e63(param_2,7);
    return;
  }
LAB_10058424:
  FUN_100580ed(8,0xe4,2,4,0,0,0);
  FUN_10057e63(param_2,4);
  return;
}

