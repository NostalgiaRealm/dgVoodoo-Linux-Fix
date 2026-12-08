/*
 * FUN_1001f340 at 1001f340
 * undefined FUN_1001f340(void)
 * Address ranges: 1001f340-1001f44f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1001f340(int param_1,int param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong local_50;
  int local_48;
  
  lVar3 = FUN_1001f280(param_1,param_2,param_3,param_4,param_5);
  if (lVar3 == 0) {
    iVar1 = *(int *)(param_1 + 0x1d54);
    iVar2 = *(int *)(iVar1 + 0x1344);
    if (*(ulonglong *)(iVar2 + 0x940) < *(ulonglong *)(iVar2 + 0x938)) {
      FUN_10076798(*(undefined4 *)(iVar1 + 0x1340));
      iVar1 = *(int *)(param_1 + 0x1d54);
      FUN_10077000(param_2 + 0x38,&local_50,param_5 + 1,
                   *(undefined4 *)(*(int *)(iVar1 + 0x1340) + 0xc),
                   *(undefined8 *)(*(int *)(iVar1 + 0x1344) + 0x938));
      if (local_48 == 0) {
        lVar3 = 0;
      }
      else {
        if (param_5 != 0) {
          FUN_10081f60(local_48,param_3,param_4);
        }
        lVar3 = local_50;
        if (*(int *)(param_2 + 0x2c) != 0) {
          *(int *)(param_2 + 0x2c) = 0;
        }
      }
    }
  }
  return lVar3;
}

