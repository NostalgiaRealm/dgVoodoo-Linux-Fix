/*
 * FUN_1001adfa at 1001adfa
 * uint __thiscall FUN_1001adfa(void * this, int param_1, uint param_2)
 * Address ranges: 1001adfa-1001af07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1001adfa(void *this,int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar2 = param_2;
  uVar6 = param_2 & 0xfffff807;
  param_2 = 0;
  do {
    if ((uVar2 & 8 << ((byte)param_2 & 0x1f) & 0x7f8) != 0) {
      iVar4 = 3;
      uVar3 = *(uint *)((int)this + param_2 * 0x84 + 0x7a4);
      uVar1 = uVar3 & 0xf0000;
      uVar7 = param_2;
      if ((((uVar1 != 0x10000) && (uVar1 != 0x20000)) && (uVar1 != 0x30000)) && (uVar1 != 0x40000))
      {
        uVar7 = uVar3 & 7;
        if (*(char *)(param_1 + 0x4c + uVar7 * 8) == -1) {
          uVar7 = 0xffffffff;
        }
        else {
          iVar4 = *(byte *)(param_1 + 0x4d + uVar7 * 8) - 1;
        }
      }
      uVar3 = *(uint *)((int)this + param_2 * 0x84 + 0x7d8) & 0xff;
      iVar5 = iVar4;
      if ((uVar3 != 0) && (iVar5 = uVar3 - 1, 4 < uVar3)) {
        iVar5 = iVar4;
      }
      if (uVar7 != 0xffffffff) {
        uVar6 = uVar6 | iVar5 << ((byte)uVar7 * '\x02' + 0x12 & 0x1f) | 8 << ((byte)uVar7 & 0x1f);
      }
    }
    param_2 = param_2 + 1;
  } while (param_2 < 8);
  uVar2 = uVar6 | 4;
  if (*(int *)((int)this + 0x4a4) == 0) {
    uVar2 = uVar6;
  }
  iVar4 = *(int *)((int)this + 0x660);
  if ((((iVar4 == 1) || (iVar4 == 2)) || (uVar6 = uVar2, iVar4 == 3)) &&
     (uVar6 = uVar2 | 4, *(int *)((int)this + 0x4a0) == 0)) {
    uVar6 = uVar2;
  }
  return uVar6 | 0x40000000;
}

