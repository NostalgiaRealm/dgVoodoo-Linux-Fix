/*
 * FUN_1001f45b at 1001f45b
 * undefined4 __thiscall FUN_1001f45b(void * this, byte param_1, byte param_2)
 * Address ranges: 1001f45b-1001f5e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1001f45b(void *this,byte param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  void *this_00;
  int local_8;
  
  if (*(uint *)((int)this + 0x1c4) == *(uint *)((int)this + 0x1d4)) {
    uVar7 = *(uint *)((int)this + 0x1c4) & 0xffffff00;
  }
  else {
    FUN_1000c737(*(int *)((int)this + 0x1e8));
    iVar1 = *(int *)((int)this + 0x1c0);
    iVar2 = *(int *)((int)this + 0x1c4);
    iVar3 = *(int *)((int)this + 0x1d4);
    FUN_10020375(*(int *)((int)this + 0x1e8));
    FUN_10010c2d(*(void **)((int)this + 0x1e8),-1);
    FUN_1001f41c((int)this);
    FUN_1000be0a(*(void **)((int)this + 0x1e8));
    this_00 = *(void **)((int)this + 0x1e8);
    puVar5 = *(undefined4 **)((int)this + 0x210);
    if (((*(char *)((int)this_00 + 0x32d0) != '\0') || (*(char *)((int)this + 0x1cc) != '\0')) ||
       (puVar5 == (undefined4 *)0x0)) {
      puVar5 = FUN_1001f643((void *)((int)this + 0x214),(void *)((int)this_00 + 0x2c70),
                            *(uint *)((int)this_00 + 0x290));
      this_00 = *(void **)((int)this + 0x1e8);
      *(undefined4 **)((int)this + 0x210) = puVar5;
      *(undefined1 *)((int)this + 0x1cc) = 0;
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = *(undefined4 **)
                  ((int)this +
                  *(int *)(&DAT_100549e4 + *(int *)((int)this_00 + 0x290) * 4) * 4 + 0x1ec);
      }
    }
    FUN_1000bdd6(this_00,*(int *)((int)this + 0x1dc),
                 *(int *)((int)this + *(int *)((int)this + 0xf0) * 4 + 0x200),
                 *(int *)((int)this + *(int *)((int)this + 0xf0) * 4 + 0x1f8),(int)puVar5);
    local_8 = 0;
    do {
      uVar6 = FUN_1000ddfb(*(void **)((int)this + 0x1e8),local_8);
      FUN_1000bb33(*(int *)((int)this + 0x1e8));
      FUN_1000b95a(*(int *)((int)this + 0x1e8));
      piVar4 = *(int **)(*(int *)(*(int *)((int)this + 0x1e8) + 0x3308) + 4);
      (**(code **)(*piVar4 + 0x30))(piVar4,iVar3 - iVar2 >> 2,iVar2 - iVar1 >> 2,0);
      local_8 = local_8 + 1;
    } while ((char)uVar6 != '\0');
    FUN_1000ecbf((int)this);
    *(undefined4 *)((int)this + 0x1e0) = 0xffffffff;
    FUN_1001f36f(this,param_1,param_2);
    uVar6 = FUN_1000c7ed(*(int *)((int)this + 0x1e8));
    uVar7 = CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar7;
}

