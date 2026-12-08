/*
 * FUN_1002c14b at 1002c14b
 * undefined __thiscall FUN_1002c14b(void * this, undefined4 param_1)
 * Address ranges: 1002c14b-1002c201
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002c14b(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  
  iVar2 = DAT_100dfa74;
  iVar5 = (**(code **)(*(int *)this + 0x10))();
  piVar1 = (int *)(&DAT_100e02e8)[iVar5 * 0x8a];
  if ((*(char *)(iVar2 + 0x7e6) == '\0') &&
     (bVar4 = FUN_1002c07b(this), *(byte *)(iVar2 + 0x56c) != (bVar4 ^ 1))) {
    FUN_1002bf85(this,'\x01');
  }
  if (*(int *)(iVar2 + 0x76c) != *(int *)(iVar2 + 0x554)) {
    *(int *)((int)this + 8) = *(int *)(iVar2 + 0x554);
  }
  (**(code **)(*piVar1 + 0x10))(iVar2 + 0x54c,param_1);
  iVar3 = DAT_100dfa74;
  *(uint *)((int)this + 0xc) = *(uint *)(DAT_100dfa74 + 0x826) >> 2 & 1;
  *(uint *)((int)this + 0x10) = *(uint *)(iVar3 + 0x82a) & 1;
  FUN_1002af81(iVar5,*(uint *)(&DAT_100e0480 + iVar5 * 0x228),
               *(undefined4 *)(&DAT_100e0484 + iVar5 * 0x228));
  (**(code **)(*(int *)this + 0x34))();
  *(undefined1 *)(iVar2 + 0x759) = 0;
  return;
}

