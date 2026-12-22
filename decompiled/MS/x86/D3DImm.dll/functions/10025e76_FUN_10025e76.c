/*
 * FUN_10025e76 at 10025e76
 * undefined __thiscall FUN_10025e76(void * this, int param_1)
 * Address ranges: 10025e76-10025f06
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10025e76(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = 0;
  iVar1 = *(int *)(*(int *)this + 4);
  *(int *)(*(int *)this + 4) = param_1;
  piVar3 = *(int **)this;
  uVar6 = param_1 + 0xf + piVar3[2];
  bVar7 = *(int *)(*piVar3 + 8) != 0;
  while( true ) {
    if (!bVar7) break;
    uVar5 = (uint)*(byte *)(uVar4 + 0x9c + *piVar3);
    *(undefined4 **)(piVar3[1] + uVar4 * 8) = (undefined4 *)(uVar6 & 0xfffffff0);
    *(uint *)((*(int **)this)[1] + 4 + uVar4 * 8) =
         (uint)*(byte *)(**(int **)this + 0x16 + uVar5 * 8);
    uVar5 = (uint)*(byte *)(**(int **)this + 0x16 + uVar5 * 8);
    puVar2 = FUN_10024b6c(*(int *)((int)this + 4),uVar5,*(undefined4 **)(iVar1 + uVar4 * 8),
                          *(uint *)(iVar1 + 4 + uVar4 * 8),(undefined4 *)(uVar6 & 0xfffffff0),uVar5)
    ;
    uVar6 = (int)puVar2 + 0xf;
    uVar4 = uVar4 + 1;
    bVar7 = uVar4 < *(uint *)(**(int **)this + 8);
    piVar3 = *(int **)this;
  }
  return;
}

