/*
 * FUN_1000961c at 1000961c
 * undefined4 * __thiscall FUN_1000961c(void * this, int param_1, int param_2)
 * Address ranges: 1000961c-100096d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1000961c(void *this,int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  void *this_00;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_1 + -0x88;
  if (param_1 == 0) {
    iVar5 = 0;
  }
  iVar6 = param_2 + -0x88;
  bVar1 = *(byte *)(iVar5 + 0x30);
  if (param_2 == 0) {
    iVar6 = 0;
  }
  uVar2 = *(uint *)(iVar5 + 0x30);
  this_00 = (void *)FUN_1006104a(0x184);
  if ((this_00 != (void *)0x0) &&
     (puVar4 = FUN_1000cb54(this_00,(int)this,*(int *)(iVar5 + 0x14),*(int *)(iVar5 + 0x18),
                            *(int *)(iVar6 + 0x1c),1,*(int *)(iVar5 + 0xdc),*(int *)(iVar5 + 0xe0),
                            *(undefined4 *)(iVar5 + 0xe4),*(int *)(iVar6 + 0x34),
                            (uVar2 >> 3 & 1) << 3 | bVar1 & 1,0), puVar4 != (undefined4 *)0x0)) {
    bVar3 = FUN_1000bbc6(puVar4);
    if (bVar3) {
      FUN_1000e846(puVar4);
      return puVar4 + 0x22;
    }
    FUN_1000ccaf(puVar4);
    FUN_10061061(puVar4);
  }
  return (undefined4 *)0x0;
}

