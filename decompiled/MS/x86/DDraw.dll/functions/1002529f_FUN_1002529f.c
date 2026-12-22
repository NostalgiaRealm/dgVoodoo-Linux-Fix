/*
 * FUN_1002529f at 1002529f
 * undefined __thiscall FUN_1002529f(void * this, int param_1)
 * Address ranges: 1002529f-1002534a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002529f(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = *(uint *)((int)this + 0x138);
  if (*(char *)((int)this + 0x14f) == '\0') {
    if (uVar3 != 0) {
      do {
        if (*(int *)(*(int *)((int)this + 0x134) + uVar2 * 4) == param_1) {
          *(undefined4 *)(*(int *)((int)this + 0x134) + uVar2 * 4) = 0;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)((int)this + 0x138));
    }
  }
  else {
    if (uVar3 != 0) {
      do {
        if (*(int *)(*(int *)((int)this + 0x134) + uVar2 * 4) == param_1) {
          if (uVar2 < uVar3) {
            while (uVar2 = uVar2 + 1, uVar2 < uVar3) {
              *(undefined4 *)(*(int *)((int)this + 0x134) + -4 + uVar2 * 4) =
                   *(undefined4 *)(*(int *)((int)this + 0x134) + uVar2 * 4);
              uVar3 = *(uint *)((int)this + 0x138);
            }
            *(uint *)((int)this + 0x138) = uVar3 - 1;
          }
          break;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar3);
    }
    for (uVar3 = 0; uVar3 < *(uint *)((int)this + 300); uVar3 = uVar3 + 1) {
      iVar1 = *(int *)(*(int *)((int)this + 0x128) + uVar3 * 4);
      if (*(int *)(iVar1 + 0x108) == param_1) {
        *(undefined4 *)(iVar1 + 0x108) = 0;
      }
    }
  }
  return;
}

