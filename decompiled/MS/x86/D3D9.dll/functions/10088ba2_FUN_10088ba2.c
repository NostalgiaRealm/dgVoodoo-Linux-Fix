/*
 * FUN_10088ba2 at 10088ba2
 * undefined4 __thiscall FUN_10088ba2(void * this, char param_1)
 * Address ranges: 10088ba2-10088c75
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10088ba2(void *this,char param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined8 local_14;
  undefined4 local_c;
  
  if (param_1 == '\0') {
    uVar8 = *(undefined4 *)((int)this + 0x38);
  }
  else {
    if (*(int *)((int)this + 0x3c) == -1) {
      puVar5 = FUN_1008f469(*(void **)((int)this + 0x10),&local_20);
      local_30[0] = puVar5[1];
      if (local_30[0] == 0x1c) {
        local_30[0] = 0x1d;
      }
      else if (local_30[0] == 0x47) {
        local_30[0] = 0x48;
      }
      else if (local_30[0] == 0x4a) {
        local_30[0] = 0x4b;
      }
      else if (local_30[0] == 0x4d) {
        local_30[0] = 0x4e;
      }
      iVar1 = *(int *)((int)this + 0x30);
      iVar2 = *(int *)(iVar1 + 0x34);
      uVar6 = *(int *)((int)this + 0x38) + 1;
      iVar3 = *(int *)(iVar1 + 0x1cf20);
      *(uint *)((int)this + 0x3c) = uVar6;
      local_30[1] = 8;
      local_30[2] = 0x1688;
      local_14 = 0;
      local_c = 0;
      local_20 = 0;
      local_1c = 0xffffffff;
      local_18 = 0;
      iVar1 = *(int *)(iVar1 + 0x34);
      piVar7 = FUN_100bad8a(*(void **)(iVar2 * 0x1700 + 0x1cd8 + iVar3),(int *)&param_1,uVar6,0);
      piVar4 = *(int **)(iVar1 * 0x18 + 0x520 + iVar3);
      (**(code **)(*piVar4 + 0x48))(piVar4,*(undefined4 *)((int)this + 0x34),local_30,*piVar7);
    }
    uVar8 = *(undefined4 *)((int)this + 0x3c);
  }
  return uVar8;
}

