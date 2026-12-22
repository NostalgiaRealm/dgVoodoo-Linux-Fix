/*
 * FUN_1003c719 at 1003c719
 * undefined __thiscall FUN_1003c719(void * this, undefined4 * param_1)
 * Address ranges: 1003c719-1003c7e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003c719(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  
  uVar6 = 0;
  iVar1 = *(int *)(*(int *)this + 4);
  *(undefined4 **)(*(int *)this + 4) = param_1 + 1;
  piVar3 = *(int **)this;
  uVar4 = piVar3[1] + 0xf + piVar3[3];
  bVar7 = *(int *)(*piVar3 + 8) != 0;
  while( true ) {
    piVar5 = (int *)(uVar4 & 0xfffffff0);
    if (!bVar7) break;
    uVar4 = (uint)*(byte *)(uVar6 + 0x9c + *piVar3);
    *(int **)(piVar3[1] + uVar6 * 8) = piVar5;
    *(uint *)((*(int **)this)[1] + 4 + uVar6 * 8) =
         (uint)*(byte *)(**(int **)this + 0x16 + uVar4 * 8);
    piVar3 = *(int **)this;
    uVar4 = (uint)*(byte *)(*piVar3 + 0x16 + uVar4 * 8);
    puVar2 = FUN_1003ae7c(*(int *)((int)this + 8),uVar4,
                          (undefined4 *)
                          ((piVar3[6] + piVar3[5]) * *(int *)(iVar1 + 4 + uVar6 * 8) +
                          *(int *)(iVar1 + uVar6 * 8)),*(uint *)(iVar1 + 4 + uVar6 * 8),piVar5,uVar4
                         );
    piVar3 = *(int **)this;
    uVar4 = (int)puVar2 + 0xf;
    uVar6 = uVar6 + 1;
    bVar7 = uVar6 < *(uint *)(*piVar3 + 8);
  }
  FUN_10038aa0((int *)piVar3[2],piVar5,*(uint *)((int)this + 0xc),-piVar3[6],
               *(char *)((int)this + 0x10));
  *(undefined4 *)(*(int *)this + 0x14) = 0;
  *param_1 = piVar5;
  *(int **)(*(int *)this + 8) = piVar5;
  return;
}

