/*
 * FUN_18008ef70 at 18008ef70
 * longlong __fastcall FUN_18008ef70(longlong * param_1)
 * Address ranges: 18008ef70-18008efcc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18008ef70(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  
  FUN_18008f41c((longlong)param_1,'\0');
  uVar2 = 0;
  if (*(int *)((longlong)param_1 + 0x34) != 0) {
    do {
      uVar1 = 0;
      if ((int)param_1[6] != 0) {
        do {
          (**(code **)(*param_1 + 8))(param_1,uVar1,uVar2,1);
          uVar1 = uVar1 + 1;
        } while (uVar1 < *(uint *)(param_1 + 6));
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)((longlong)param_1 + 0x34));
  }
  return param_1[0x11];
}

