/*
 * FUN_1001ff0e at 1001ff0e
 * undefined __fastcall FUN_1001ff0e(int param_1)
 * Address ranges: 1001ff0e-1002003a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001ff0e(int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_18 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0x33)) {
    do {
      if (*(char *)(param_1 + 0x3659 + local_18) != '\0') {
        iVar3 = local_18 * 0x250;
        uVar4 = *(uint *)(param_1 + 0x2f60 + iVar3);
        iVar1 = param_1 + iVar3;
        local_c = *(uint *)(param_1 + 0x2fb0 + uVar4 * 0x20 + iVar3);
        local_8 = local_c;
        if (uVar4 <= *(uint *)(param_1 + 0x2f5c + iVar3)) {
          do {
            if (*(uint *)(uVar4 * 0x20 + 0x2fb0 + iVar1) == local_8) {
              lVar5 = FUN_10056ac0();
              local_8 = local_8 + (int)lVar5;
            }
            else {
              pvVar2 = *(void **)(param_1 + 0x365c);
              local_10 = 3;
              do {
                FUN_1001194d(pvVar2,local_10,local_c,local_8,0,'\0');
                local_10 = local_10 + 1;
              } while (local_10 < 7);
              local_8 = *(uint *)(uVar4 * 0x20 + 0x2fb0 + iVar1);
              local_c = local_8;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 <= *(uint *)(iVar1 + 0x2f5c));
        }
        pvVar2 = *(void **)(param_1 + 0x365c);
        uVar4 = 3;
        do {
          FUN_1001194d(pvVar2,uVar4,local_c,local_8,0,'\0');
          uVar4 = uVar4 + 1;
        } while (uVar4 < 7);
      }
      local_18 = local_18 + 1;
    } while (local_18 < *(int *)(*(int *)(param_1 + 4) + 0x33));
  }
  return;
}

