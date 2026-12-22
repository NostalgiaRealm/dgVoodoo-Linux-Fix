/*
 * FUN_100ac5a2 at 100ac5a2
 * undefined __thiscall FUN_100ac5a2(void * this, int param_1, uint param_2)
 * Address ranges: 100ac5a2-100ac6bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100ac5a2(void *this,int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if ((param_1 != 0) && (*(char *)(param_1 + 0x1b + (int)this) != '\0')) {
    iVar3 = 4;
    piVar4 = (int *)((param_1 + -1) * 0x120 + *(int *)((int)this + 0x18));
    iVar1 = 0;
    do {
      if (param_2 == *(uint *)(iVar1 + 0x10 + (int)piVar4)) {
        *(undefined4 *)(iVar1 + 0x10 + (int)piVar4) = 0;
      }
      iVar1 = iVar1 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    uVar2 = 0;
    do {
      if (piVar4[uVar2 + 4] != 0) {
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 4);
    if (uVar2 == 4) {
      if (*(uint *)((int)this + 4) != 0) {
        param_2 = *(uint *)((int)this + 4);
        do {
          uVar2 = param_2 - 1;
          if (param_1 + -1 == *(int *)(*(int *)this + -4 + param_2 * 0x84)) {
            if (uVar2 < *(uint *)((int)this + 4)) {
              if (param_2 < *(uint *)((int)this + 4)) {
                do {
                  puVar5 = (undefined4 *)(param_2 * 0x84 + *(int *)this);
                  puVar6 = puVar5 + -0x21;
                  for (iVar3 = 0x21; iVar3 != 0; iVar3 = iVar3 + -1) {
                    *puVar6 = *puVar5;
                    puVar5 = puVar5 + 1;
                    puVar6 = puVar6 + 1;
                  }
                  param_2 = param_2 + 1;
                } while (param_2 < *(uint *)((int)this + 4));
              }
              *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
            }
            break;
          }
          param_2 = uVar2;
        } while (uVar2 != 0);
      }
      iVar3 = DAT_100b908c;
      FUN_100aee10((undefined4 *)*piVar4,(undefined4 *)(DAT_100b908c + 0x20 + (int)piVar4),piVar4[2]
                  );
      if (piVar4[1] != 0) {
        FUN_100aee10((undefined4 *)piVar4[1],(undefined4 *)(iVar3 + 0xa0 + (int)piVar4),piVar4[3]);
      }
      FUN_100aedcc(piVar4,0,0x120);
      *(undefined1 *)(param_1 + 0x1b + (int)this) = 0;
    }
  }
  return;
}

