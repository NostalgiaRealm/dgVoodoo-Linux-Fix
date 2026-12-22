/*
 * FUN_1001489d at 1001489d
 * undefined __thiscall FUN_1001489d(void * this, int * param_1)
 * Address ranges: 1001489d-10014904
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001489d(void *this,int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  *(undefined1 *)((int)this + 0x6d) = 0;
  if (*(int *)(*param_1 + 0x34) == 1) {
    uVar3 = 1;
    if ((*(uint *)((int)this + 0x54) & 0x400) == 0) {
      uVar3 = (uint)*(ushort *)((int)this + 0x30);
    }
    *(undefined1 *)((int)this + 0x6d) = 1;
    uVar2 = 0;
    if (*(int *)((int)this + 100) != 0) {
      do {
        uVar1 = 0;
        if (uVar3 != 0) {
          do {
            if (*(int *)(*(int *)(param_1[uVar2 * 0x10 + uVar1] + 4) + 0xb0) != 1) {
              *(undefined1 *)((int)this + 0x6d) = 0;
              break;
            }
            uVar1 = uVar1 + 1;
          } while (uVar1 < uVar3);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)((int)this + 100));
    }
  }
  return;
}

