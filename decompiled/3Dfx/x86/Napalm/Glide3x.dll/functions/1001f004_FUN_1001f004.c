/*
 * FUN_1001f004 at 1001f004
 * undefined4 __thiscall FUN_1001f004(void * this, byte param_1, byte param_2)
 * Address ranges: 1001f004-1001f18c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1001f004(void *this,byte param_1,byte param_2)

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
    FUN_1000cf8f(*(int *)((int)this + 0x1e8));
    iVar1 = *(int *)((int)this + 0x1c0);
    iVar2 = *(int *)((int)this + 0x1c4);
    iVar3 = *(int *)((int)this + 0x1d4);
    FUN_1001ff9b(*(int *)((int)this + 0x1e8));
    FUN_10011f96(*(void **)((int)this + 0x1e8),-1);
    FUN_1001efc5((int)this);
    FUN_1000c66b(*(void **)((int)this + 0x1e8));
    this_00 = *(void **)((int)this + 0x1e8);
    puVar5 = *(undefined4 **)((int)this + 0x210);
    if (((*(char *)((int)this_00 + 0x3650) != '\0') || (*(char *)((int)this + 0x1cc) != '\0')) ||
       (puVar5 == (undefined4 *)0x0)) {
      puVar5 = FUN_1001f1ec((void *)((int)this + 0x214),(void *)((int)this_00 + 0x2dc0),
                            *(uint *)((int)this_00 + 0x3cc));
      this_00 = *(void **)((int)this + 0x1e8);
      *(undefined4 **)((int)this + 0x210) = puVar5;
      *(undefined1 *)((int)this + 0x1cc) = 0;
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = *(undefined4 **)
                  ((int)this +
                  *(int *)(&DAT_10057d04 + *(int *)((int)this_00 + 0x3cc) * 4) * 4 + 0x1ec);
      }
    }
    FUN_1000c637(this_00,*(int *)((int)this + 0x1dc),
                 *(int *)((int)this + *(int *)((int)this + 0xf0) * 4 + 0x200),
                 *(int *)((int)this + *(int *)((int)this + 0xf0) * 4 + 0x1f8),(int)puVar5);
    local_8 = 0;
    do {
      uVar6 = FUN_1000f0a2(*(void **)((int)this + 0x1e8),local_8);
      FUN_1000c394(*(int *)((int)this + 0x1e8));
      FUN_1000c1bb(*(int *)((int)this + 0x1e8));
      piVar4 = *(int **)(*(int *)(*(int *)((int)this + 0x1e8) + 0x3688) + 4);
      (**(code **)(*piVar4 + 0x30))(piVar4,iVar3 - iVar2 >> 2,iVar2 - iVar1 >> 2,0);
      local_8 = local_8 + 1;
    } while ((char)uVar6 != '\0');
    FUN_100100a2((int)this);
    *(undefined4 *)((int)this + 0x1e0) = 0xffffffff;
    FUN_1001ef18(this,param_1,param_2);
    uVar6 = FUN_1000d045(*(int *)((int)this + 0x1e8));
    uVar7 = CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar7;
}

