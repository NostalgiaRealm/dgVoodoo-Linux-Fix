/*
 * FUN_1001fbd5 at 1001fbd5
 * undefined __thiscall FUN_1001fbd5(void * this, int param_1)
 * Address ranges: 1001fbd5-1001fcfd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001fbd5(void *this,int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_30 [4];
  undefined4 *local_2c;
  int local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint local_1c;
  int *local_18;
  int local_14;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_18 = this;
  iVar3 = (**(code **)(**(int **)((int)this + 0x365c) + 0x2c))(param_1);
  local_2c = (undefined4 *)0x0;
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uVar6 = (uint)*(byte *)((int)this + 0x150);
  local_1c = uVar6;
  uVar4 = FUN_10016501(iVar3);
  if (((char)uVar4 == '\0') ||
     ((*(int *)(iVar3 + 0x60) == 0 && ((uVar6 == 0 || (*(char *)(iVar3 + 0x48) != '\0')))))) {
    *(undefined4 *)((int)this + 0x2dd0) = 0;
    *(undefined1 *)((int)this + 0x3650) = 1;
    cVar1 = FUN_10011d51(this,0,param_1,0xff,0,'\0',(int)local_30,'\x01',0,0,0);
    if (cVar1 != '\0') {
      local_c = (undefined4 *)(*(int *)((int)this + 0x454) + *(int *)(iVar3 + 0x18));
      bVar2 = FUN_10016536(iVar3);
      local_8 = local_2c;
      local_14 = (uint)bVar2 * 2 + 2;
      if (*(int *)(iVar3 + 0x24) != 0) {
        uVar7 = 0;
        puVar5 = local_c;
        do {
          FUN_10056b30(puVar5,local_8,*(int *)(iVar3 + 0x20) * local_14);
          local_8 = (undefined4 *)((int)local_8 + local_28);
          puVar5 = (undefined4 *)((int)puVar5 + *(int *)(iVar3 + 0x20) * local_14);
          uVar7 = uVar7 + 1;
          this = local_18;
          uVar6 = local_1c;
        } while (uVar7 < *(uint *)(iVar3 + 0x24));
      }
      FUN_10011e86(this,0,param_1,0,0,0,0,0,0);
      (**(code **)(*(int *)this + 0x1a0))
                (local_c,*(undefined4 *)(iVar3 + 0x18),
                 *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x18));
    }
    *(uint *)((int)this + 0x2dd0) = uVar6;
    *(undefined1 *)((int)this + 0x3650) = 1;
  }
  *(byte *)(iVar3 + 0x4a) = *(byte *)(iVar3 + 0x4a) & 0xfd;
  return;
}

