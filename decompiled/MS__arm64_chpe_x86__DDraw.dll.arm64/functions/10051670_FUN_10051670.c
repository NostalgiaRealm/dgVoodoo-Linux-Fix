/*
 * FUN_10051670 at 10051670
 * undefined FUN_10051670(void)
 * Address ranges: 10051670-100517f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10051670(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  
  iVar2 = 0;
  FUN_1004e910(param_1,auStack_60,param_3,param_4);
  iVar1 = (*(code *)PTR_FUN_100c925c)(auStack_60);
  if (iVar1 == 0) {
    iVar2 = FUN_10050610(param_1,param_2,param_3,auStack_60,param_5,param_6,0,0,0);
    if (-1 < iVar2) {
      uVar3 = FUN_1003d2d0(*(int *)(param_1 + 0xfc),0);
      iVar1 = *(int *)(*(int *)(param_1 + 0xfc) + 0x11c) * 0x230;
      uStack_48 = *(undefined8 *)(iVar1 + 0x100cd318);
      local_50 = *(undefined8 *)(&DAT_100cd310 + iVar1);
      (*(code *)PTR_FUN_100c9200)(uVar3,auStack_70);
      (*(code *)PTR_FUN_100c91c0)(uVar3,auStack_70);
      (*(code *)PTR_FUN_100c91c0)(uVar3,auStack_68);
      (*(code *)PTR_FUN_100c9280)(auStack_70,-(int)local_50,-(int)((ulonglong)local_50 >> 0x20));
      (*(code *)PTR_FUN_100c9258)(auStack_40,auStack_70,param_2);
      iVar1 = (*(code *)PTR_FUN_100c925c)(auStack_40);
      if (iVar1 == 0) {
        FUN_10057870(param_1,0,0,0);
      }
    }
  }
  return iVar2;
}

