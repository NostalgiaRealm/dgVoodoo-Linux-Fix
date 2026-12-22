/*
 * FUN_10015e63 at 10015e63
 * int * __thiscall FUN_10015e63(void * this, int * param_1, int param_2, int param_3)
 * Address ranges: 10015e63-10015ee4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_10015e63(void *this,int *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = *(int *)((int)this + 0x1c);
  uVar4 = *(uint *)((int)this + 0x14);
  *param_1 = *(int *)((int)this + 0x2c) * param_3 + param_2;
  uVar5 = 0x20;
  if (*(uint *)(&DAT_10062820 + iVar2 * 4) != 0x18) {
    uVar5 = *(uint *)(&DAT_10062820 + iVar2 * 4);
  }
  *(bool *)(param_1 + 5) = uVar5 < 8;
  uVar3 = *(uint *)(&DAT_10062920 + iVar2 * 4);
  if (7 < uVar5) {
    uVar3 = uVar5 >> 3;
  }
  param_1[1] = uVar3;
  bVar1 = (&DAT_10062990)[iVar2];
  param_1[2] = (uint)bVar1;
  param_1[3] = (uint)(byte)(&DAT_100629ac)[iVar2];
  uVar4 = FUN_10021c80(this,uVar4,(byte)param_2);
  if (uVar5 < 8) {
    uVar4 = uVar4 / bVar1;
  }
  param_1[4] = uVar4;
  return param_1;
}

