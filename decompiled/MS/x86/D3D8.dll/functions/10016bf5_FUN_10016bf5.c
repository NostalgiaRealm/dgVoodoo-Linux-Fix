/*
 * FUN_10016bf5 at 10016bf5
 * uint __thiscall FUN_10016bf5(void * this, int param_1, uint param_2)
 * Address ranges: 10016bf5-10016cfe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10016bf5(void *this,int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_8;
  
  uVar4 = param_2 & 0xfffff807;
  local_8 = 0;
  do {
    if ((param_2 & 8 << ((byte)local_8 & 0x1f) & 0x7f8) != 0) {
      iVar1 = local_8 * 0x74;
      iVar3 = 3;
      uVar2 = *(uint *)((int)this + iVar1 + 0x570) & 0xf0000;
      uVar5 = local_8;
      if (((uVar2 != 0x10000) && (uVar2 != 0x20000)) && (uVar2 != 0x30000)) {
        uVar5 = *(uint *)((int)this + iVar1 + 0x570) & 7;
        if (*(char *)(param_1 + 0x4c + uVar5 * 8) == -1) {
          uVar5 = 0xffffffff;
        }
        else {
          iVar3 = *(byte *)(param_1 + 0x4d + uVar5 * 8) - 1;
        }
      }
      uVar2 = *(uint *)((int)this + iVar1 + 0x5a4) & 0xff;
      iVar1 = iVar3;
      if ((uVar2 != 0) && (iVar1 = uVar2 - 1, 4 < uVar2)) {
        iVar1 = iVar3;
      }
      if (uVar5 != 0xffffffff) {
        uVar4 = uVar4 | iVar1 << ((byte)uVar5 * '\x02' + 0x12 & 0x1f) | 8 << ((byte)uVar5 & 0x1f);
      }
    }
    local_8 = local_8 + 1;
  } while (local_8 < 8);
  iVar3 = *(int *)((int)this + 0x4bc);
  uVar5 = uVar4 | 4;
  if (*(int *)((int)this + 0x300) == 0) {
    uVar5 = uVar4;
  }
  if ((((iVar3 == 1) || (iVar3 == 2)) || (uVar4 = uVar5, iVar3 == 3)) &&
     (uVar4 = uVar5 | 4, *(int *)((int)this + 0x2fc) == 0)) {
    uVar4 = uVar5;
  }
  return uVar4 | 0x40000000;
}

