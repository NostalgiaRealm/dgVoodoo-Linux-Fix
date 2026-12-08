/*
 * FUN_18000f3f0 at 18000f3f0
 * undefined FUN_18000f3f0(void)
 * Address ranges: 18000f3f0-18000f53f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18000f3f0(longlong param_1,int param_2,int *param_3,undefined8 param_4,
                       undefined8 param_5)

{
  int *piVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_6c;
  int local_64;
  undefined1 auStack_60 [32];
  
  uVar3 = 0;
  if (param_2 == 0) {
    local_6c = *(undefined8 *)(param_1 + 0xe8);
    local_78 = 0;
    local_64 = *(int *)(param_1 + 0xf0);
    local_70 = 0;
    if ((*(int *)(param_1 + 0xe8) < 1 || *(int *)(param_1 + 0xec) < 1) || local_64 < 1) {
      local_64 = 0;
      local_6c = 0;
    }
    if (param_3 == (int *)0x0) {
      puVar2 = (undefined8 *)FUN_18000f318(param_1 + 0xc0,auStack_60,&local_78);
      uVar3 = 1;
    }
    else {
      iVar6 = param_3[2];
      iVar5 = param_3[3];
      iVar9 = *param_3;
      iVar8 = param_3[1];
      local_90 = *(undefined8 *)param_3;
      iVar7 = param_3[4];
      iVar4 = param_3[5];
      local_88 = CONCAT44(iVar6,iVar7);
      local_80 = CONCAT44(iVar4,iVar5);
      if ((iVar6 <= iVar9 || iVar5 <= iVar8) || iVar4 <= iVar7) {
        local_80 = 0;
        iVar4 = 0;
        local_90 = 0;
        local_88 = 0;
        iVar5 = 0;
        iVar6 = 0;
        iVar7 = 0;
        iVar8 = 0;
        iVar9 = 0;
      }
      piVar1 = (int *)FUN_18000f200(&local_78,auStack_60,&local_90);
      if ((((iVar9 != *piVar1) || (iVar8 != piVar1[1])) || (iVar7 != piVar1[2])) ||
         (((iVar6 != piVar1[3] || (iVar5 != piVar1[4])) || (uVar3 = 1, iVar4 != piVar1[5])))) {
        uVar3 = 0;
      }
      puVar2 = (undefined8 *)
               FUN_18000f318(param_1 + 0xc0,auStack_60,&local_90,param_4,param_5,uVar3);
    }
    uVar10 = *puVar2;
    *(undefined8 *)(param_1 + 200) = puVar2[1];
    *(undefined8 *)(param_1 + 0xc0) = uVar10;
    *(undefined8 *)(param_1 + 0xd0) = puVar2[2];
  }
  return uVar3 & 0xffffffff;
}

