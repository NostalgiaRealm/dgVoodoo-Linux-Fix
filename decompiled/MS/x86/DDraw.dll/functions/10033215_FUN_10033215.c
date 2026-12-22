/*
 * FUN_10033215 at 10033215
 * undefined __thiscall FUN_10033215(void * this, char param_1)
 * Address ranges: 10033215-100332d8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10033215(void *this,char param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  
  iVar1 = *(int *)((int)this + 4);
  bVar3 = (byte)(*(uint *)((int)this + 0x1b8) >> 0xf) & 1;
  *(uint *)(iVar1 + 200) = *(uint *)(iVar1 + 200) | (uint)bVar3 << 5;
  if ((*(char *)(*(int *)((int)this + 0xfc) + 0x151) == '\0') &&
     (*(char *)(DAT_1006c210 + 0x75d) == '\0')) {
    bVar2 = 0;
    if (*(char *)(DAT_1006c210 + 0x95b) == '\0') {
      bVar2 = bVar3;
    }
    if ((bVar2 != 0) && ((*(uint *)(*(int *)((int)this + 4) + 200) & 0x100) == 0)) {
      if (param_1 != '\0') {
        FUN_10031111((int)this);
      }
      FUN_10032f36(this,*(int *)(iVar1 + 0x6c),*(int *)(iVar1 + 0x70),0);
    }
  }
  else {
    if (param_1 != '\0') {
      FUN_10031111((int)this);
    }
    FUN_10032f36(this,*(int *)(iVar1 + 0x6c),*(int *)(iVar1 + 0x70),0);
    FUN_10032f36(this,*(int *)(iVar1 + 0x6c),*(int *)(iVar1 + 0x70),0);
    if (*(char *)(DAT_1006c210 + 0x75f) != '\0') {
      DebugBreak();
    }
  }
  return;
}

