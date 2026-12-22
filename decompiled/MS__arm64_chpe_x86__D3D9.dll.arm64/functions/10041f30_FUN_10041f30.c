/*
 * FUN_10041f30 at 10041f30
 * undefined FUN_10041f30(void)
 * Address ranges: 10041f30-10042123
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10041f30(int param_1,int param_2,undefined4 param_3,undefined8 param_4,ulonglong param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_490 [12];
  undefined4 local_484;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined4 local_448;
  undefined4 uStack_444;
  undefined4 local_440;
  
  piVar1 = (int *)(param_1 + 0x44);
  iVar4 = *piVar1;
  if ((iVar4 == 0) || ((*(int *)(param_1 + 0x34) == 8 && ((param_5 & 1) != 0)))) {
    uStack_468 = 0;
    local_470 = 0;
    uStack_458 = 0;
    local_460 = 0;
    local_450 = 0;
    if (*(int *)(param_1 + 0x34) == 8) {
      local_448 = 0;
      if (iVar4 != 0) {
        uVar2 = (*(code *)PTR_FUN_10191004)(0);
        uVar3 = (*(code *)PTR_FUN_10191034)(uVar2,*piVar1);
        (*(code *)PTR_FUN_10191038)(uVar2,0,0x100,&local_448);
        (*(code *)PTR_FUN_10191034)(uVar2,uVar3);
        (*(code *)PTR_FUN_10191014)(uVar2);
        iVar4 = *piVar1;
      }
    }
    else {
      local_448 = *(undefined4 *)(param_1 + 0x38);
      uStack_444 = *(undefined4 *)(param_1 + 0x3c);
      local_440 = *(undefined4 *)(param_1 + 0x40);
    }
    if (iVar4 == 0) {
      local_470 = CONCAT44(*(undefined4 *)(param_1 + 0x18),0x28);
      iVar4 = *(int *)(param_1 + 0x34);
      uStack_468 = CONCAT26((short)iVar4,CONCAT24(1,-*(int *)(param_1 + 0x1c)));
      uVar2 = 0;
      if ((iVar4 - 0x10U & 0xffffffef) == 0) {
        uVar2 = 3;
      }
      local_460 = CONCAT44(local_460._4_4_,uVar2);
      iVar4 = (*(code *)PTR_FUN_1019100c)(0,&local_470,0,param_1 + 0x58,param_2,param_3);
      *piVar1 = iVar4;
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        (*(code *)PTR_FUN_10191024)(iVar4,0x18,auStack_490);
        *(undefined4 *)(param_1 + 0x5c) = local_484;
        *(bool *)(param_1 + 0x60) = param_2 != 0;
        iVar4 = *piVar1;
      }
      *(undefined2 *)(param_1 + 0x61) = 0;
    }
  }
  return iVar4 != 0;
}

