/*
 * FUN_1002c09d at 1002c09d
 * undefined __thiscall FUN_1002c09d(void * this, undefined4 param_1)
 * Address ranges: 1002c09d-1002c153
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002c09d(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  
  iVar2 = DAT_100e0a74;
  iVar5 = (**(code **)(*(int *)this + 0x10))();
  piVar1 = (int *)(&DAT_100e12e8)[iVar5 * 0x8c];
  if ((*(char *)(iVar2 + 0x7e6) == '\0') &&
     (bVar4 = FUN_1002bfcd(this), *(byte *)(iVar2 + 0x56c) != (bVar4 ^ 1))) {
    FUN_1002bed7(this,'\x01');
  }
  if (*(int *)(iVar2 + 0x76c) != *(int *)(iVar2 + 0x554)) {
    *(int *)((int)this + 8) = *(int *)(iVar2 + 0x554);
  }
  (**(code **)(*piVar1 + 0x10))(iVar2 + 0x54c,param_1);
  iVar3 = DAT_100e0a74;
  *(uint *)((int)this + 0xc) = *(uint *)(DAT_100e0a74 + 0x826) >> 2 & 1;
  *(uint *)((int)this + 0x10) = *(uint *)(iVar3 + 0x82a) & 1;
  FUN_1002af0b(iVar5,*(uint *)(&DAT_100e1480 + iVar5 * 0x230),
               *(undefined4 *)(&DAT_100e1484 + iVar5 * 0x230));
  (**(code **)(*(int *)this + 0x34))();
  *(undefined1 *)(iVar2 + 0x759) = 0;
  return;
}

