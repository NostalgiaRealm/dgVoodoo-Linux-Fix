/*
 * FUN_100ba7fb at 100ba7fb
 * undefined __thiscall FUN_100ba7fb(void * this, uint param_1, int param_2)
 * Address ranges: 100ba7fb-100ba85e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100ba7fb(void *this,uint param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = param_1 & 0xffff;
  uVar7 = param_2 + uVar5;
  iVar2 = *(int *)(*(int *)((int)this + 0x34) + 4 + (param_1 >> 0x10) * 8);
  if (uVar5 < uVar7) {
    do {
      uVar4 = -1 << ((byte)uVar5 & 0x1f);
      uVar6 = uVar5 >> 5;
      uVar5 = (uVar5 & 0xffffffe0) + 0x20;
      uVar3 = 0xffffffffU >> (0x20 - ((byte)uVar7 & 0x1f) & 0x1f) & uVar4;
      if (uVar5 <= uVar7) {
        uVar3 = uVar4;
      }
      puVar1 = (uint *)(iVar2 + uVar6 * 4);
      *puVar1 = *puVar1 & ~uVar3;
    } while (uVar5 < uVar7);
  }
  return;
}

