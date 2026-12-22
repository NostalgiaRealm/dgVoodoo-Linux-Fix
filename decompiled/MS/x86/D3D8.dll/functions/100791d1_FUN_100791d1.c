/*
 * FUN_100791d1 at 100791d1
 * undefined1 __thiscall FUN_100791d1(void * this, int param_1, undefined4 * param_2, char param_3)
 * Address ranges: 100791d1-100792be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_100791d1(void *this,int param_1,undefined4 *param_2,char param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *extraout_ECX_01;
  int extraout_EDX;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_51;
  undefined1 local_50 [76];
  
  local_51 = 0;
  puVar2 = FUN_10078564(this,param_1);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = *(int *)((int)this + 4);
    uVar11 = *(undefined4 *)(iVar1 + 0xde);
    uVar6 = *(int *)(iVar1 + 0x18) == 1;
    uVar10 = *(undefined4 *)(iVar1 + 0xda);
    uVar8 = *(undefined1 *)(iVar1 + 0x26);
    uVar3 = (uint)(puVar2[3] == 1);
    uVar7 = *(undefined4 *)(&DAT_100b1b54 + *(int *)(iVar1 + 0xce) * 4);
    uVar9 = extraout_ECX;
    uVar4 = FUN_1007874b(puVar2[2]);
    FUN_100664e2(local_50,this,*(undefined4 *)((int)this + 0x34),param_1,*param_2,param_2[1],
                 puVar2[7],puVar2[8],param_2[2],param_2[3],
                 *(undefined4 *)(&DAT_100b1b68 + *(int *)(extraout_EDX + 0x1c) * 4),extraout_ECX_00,
                 uVar4,uVar7,uVar3,uVar8,uVar6,uVar9,uVar10,uVar11);
    piVar5 = FUN_10096d38(*(void **)((int)this + 0x30),extraout_ECX_01);
    if (piVar5 != (int *)0x0) {
      *puVar2 = piVar5;
      FUN_10097332(*(void **)((int)this + 0x30),*piVar5,0);
      FUN_1007859c(this,puVar2[5],piVar5);
      if (param_3 == '\0') {
        FUN_100785df(this,puVar2);
      }
      FUN_10078627(this,puVar2[5],(int)piVar5);
      *(undefined1 *)((int)puVar2 + 0x25) = 1;
      local_51 = 1;
    }
  }
  return local_51;
}

