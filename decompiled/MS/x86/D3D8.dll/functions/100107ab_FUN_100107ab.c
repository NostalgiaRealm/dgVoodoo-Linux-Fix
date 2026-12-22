/*
 * FUN_100107ab at 100107ab
 * undefined __thiscall FUN_100107ab(void * this, int * param_1)
 * Address ranges: 100107ab-10010805
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100107ab(void *this,int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined1 *)((int)this + 0x6d) = 0;
  if (*(int *)(*param_1 + 0x34) == 1) {
    uVar2 = 0;
    *(undefined1 *)((int)this + 0x6d) = 1;
    if (*(int *)((int)this + 100) != 0) {
      do {
        uVar1 = 0;
        if (*(ushort *)((int)this + 0x30) != 0) {
          do {
            if (*(int *)(*(int *)(param_1[uVar2 * 0x10 + uVar1] + 4) + 0xb0) != 1) {
              *(undefined1 *)((int)this + 0x6d) = 0;
              break;
            }
            uVar1 = uVar1 + 1;
          } while (uVar1 < *(ushort *)((int)this + 0x30));
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)((int)this + 100));
    }
  }
  return;
}

