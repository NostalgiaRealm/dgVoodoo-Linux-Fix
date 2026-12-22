/*
 * FUN_1007a500 at 1007a500
 * undefined __thiscall FUN_1007a500(void * this, int param_1)
 * Address ranges: 1007a500-1007a57c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007a500(void *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = *(uint *)((int)this + 0x84);
  if (uVar1 != 0) {
    do {
      if (*(int *)(*(int *)((int)this + 0x80) + uVar2 * 4) == param_1) {
        if (uVar2 != 0xffffffff) {
          uVar2 = uVar2 + 1;
          if (uVar2 < uVar1) {
            do {
              *(undefined4 *)(*(int *)((int)this + 0x80) + -4 + uVar2 * 4) =
                   *(undefined4 *)(*(int *)((int)this + 0x80) + uVar2 * 4);
              uVar2 = uVar2 + 1;
            } while (uVar2 < *(uint *)((int)this + 0x84));
          }
          *(int *)((int)this + 0x84) = *(int *)((int)this + 0x84) + -1;
        }
        break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  if (*(int *)((int)this + 0x84) == 0) {
    thunk_FUN_100ae36c(DAT_100c0d20);
    DAT_100c0d20 = (LPVOID)0x0;
    DAT_100c0d24 = 0;
  }
  return;
}

