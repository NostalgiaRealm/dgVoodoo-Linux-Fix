/*
 * FUN_1001ffe0 at 1001ffe0
 * undefined __thiscall FUN_1001ffe0(void * this, int param_1)
 * Address ranges: 1001ffe0-10020110
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001ffe0(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_EDX;
  uint uVar6;
  undefined1 local_34 [4];
  undefined4 *local_30;
  int local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_20;
  undefined4 *local_1c;
  int *local_18;
  int local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_18 = this;
  iVar4 = (**(code **)(**(int **)((int)this + 0x32dc) + 0x2c))(param_1);
  local_20 = (uint)*(byte *)((int)this + 0x12d);
  local_30 = (undefined4 *)0x0;
  local_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uVar5 = FUN_10014ed7(iVar4);
  if (((char)uVar5 == '\0') ||
     ((*(int *)(iVar4 + 0x60) == 0 && ((extraout_EDX == 0 || (*(char *)(iVar4 + 0x48) != '\0'))))))
  {
    *(undefined4 *)((int)this + 0x2c80) = 0;
    *(undefined1 *)((int)this + 0x32d0) = 1;
    cVar3 = FUN_10010a03(this,0,param_1,0xff,0,'\0',(int)local_34,'\x01',0,0,0);
    if (cVar3 != '\0') {
      local_c = (undefined4 *)(*(int *)((int)this + 0x318) + *(int *)(iVar4 + 0x18));
      local_8 = local_30;
      iVar1 = (uint)(*(int *)(iVar4 + 0x10) == 5) * 2 + 2;
      local_1c = local_c;
      local_10 = iVar1;
      if (*(int *)(iVar4 + 0x24) != 0) {
        uVar6 = 0;
        do {
          FUN_100537e0(local_c,local_8,*(int *)(iVar4 + 0x20) * iVar1);
          local_8 = (undefined4 *)((int)local_8 + local_2c);
          local_c = (undefined4 *)((int)local_c + *(int *)(iVar4 + 0x20) * iVar1);
          uVar6 = uVar6 + 1;
          this = local_18;
        } while (uVar6 < *(uint *)(iVar4 + 0x24));
      }
      puVar2 = local_1c;
      FUN_10010b38(this,0,param_1,0,0,0,0,0,0);
      (**(code **)(*(int *)this + 0x178))
                (puVar2,*(undefined4 *)(iVar4 + 0x18),
                 *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x18));
    }
    *(uint *)((int)this + 0x2c80) = local_20;
    *(undefined1 *)((int)this + 0x32d0) = 1;
  }
  *(byte *)(iVar4 + 0x4a) = *(byte *)(iVar4 + 0x4a) & 0xfd;
  return;
}

