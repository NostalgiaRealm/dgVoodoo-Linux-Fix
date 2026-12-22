/*
 * FUN_100142e9 at 100142e9
 * undefined __thiscall FUN_100142e9(void * this, uint param_1)
 * Address ranges: 100142e9-100143b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100142e9(void *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  iVar1 = *(int *)((int)this + 0x174);
  while (*(uint *)(iVar1 + uVar3 * 4) != param_1) {
    uVar3 = uVar3 + 1;
    if (7 < uVar3) {
      if (uVar3 == 8) {
        uVar3 = *(uint *)((int)this + 0x178);
        for (uVar4 = 8; uVar4 < uVar3; uVar4 = uVar4 + 1) {
          if (*(uint *)(iVar1 + uVar4 * 4) == param_1) {
            if (uVar3 <= uVar4) {
              return;
            }
            while (uVar4 = uVar4 + 1, uVar4 < uVar3) {
              *(undefined4 *)(*(int *)((int)this + 0x174) + -4 + uVar4 * 4) =
                   *(undefined4 *)(*(int *)((int)this + 0x174) + uVar4 * 4);
              uVar3 = *(uint *)((int)this + 0x178);
            }
            *(uint *)((int)this + 0x178) = uVar3 - 1;
            return;
          }
        }
      }
      return;
    }
  }
  if (*(uint *)((int)this + 0x178) < 9) {
    *(undefined4 *)(iVar1 + uVar3 * 4) = 0xffffffff;
    (**(code **)(**(int **)((int)this + 0x14) + 100))(uVar3,0);
    return;
  }
  uVar2 = 0xffffffff;
  if (*(int *)((int)this + 0x178) != 0) {
    iVar1 = *(int *)((int)this + 0x178) + -1;
    *(int *)((int)this + 0x178) = iVar1;
    uVar2 = *(undefined4 *)(*(int *)((int)this + 0x174) + iVar1 * 4);
  }
  *(undefined4 *)(*(int *)((int)this + 0x174) + uVar3 * 4) = uVar2;
  iVar1 = FUN_100092a7((void *)((int)this + 0x148),&param_1);
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(**(int **)((int)this + 0x14) + 0x60))(uVar3,iVar1);
  return;
}

