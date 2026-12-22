/*
 * FUN_10020312 at 10020312
 * undefined __fastcall FUN_10020312(int param_1)
 * Address ranges: 10020312-10020437
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10020312(int param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  local_18 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0x33)) {
    do {
      if (*(char *)(param_1 + 0x32d9 + local_18) != '\0') {
        iVar2 = local_18 * 0x1a0 + param_1;
        uVar4 = *(uint *)(iVar2 + 0x2d9c);
        local_c = *(uint *)(param_1 + 0x2df0 + (local_18 * 0xd + uVar4) * 0x20);
        local_8 = local_c;
        if (uVar4 <= *(uint *)(iVar2 + 0x2d98)) {
          do {
            if (*(uint *)(uVar4 * 0x20 + 0x2df0 + iVar2) == local_8) {
              lVar5 = FUN_10053770();
              local_8 = local_8 + (int)lVar5;
            }
            else {
              pvVar1 = *(void **)(param_1 + 0x32dc);
              uVar3 = 3;
              do {
                FUN_1001060c(pvVar1,uVar3,local_c,local_8,0,'\0');
                uVar3 = uVar3 + 1;
              } while (uVar3 < 7);
              local_8 = *(uint *)(uVar4 * 0x20 + 0x2df0 + iVar2);
              local_c = local_8;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 <= *(uint *)(iVar2 + 0x2d98));
        }
        pvVar1 = *(void **)(param_1 + 0x32dc);
        uVar4 = 3;
        do {
          FUN_1001060c(pvVar1,uVar4,local_c,local_8,0,'\0');
          uVar4 = uVar4 + 1;
        } while (uVar4 < 7);
      }
      local_18 = local_18 + 1;
    } while (local_18 < *(int *)(*(int *)(param_1 + 4) + 0x33));
  }
  return;
}

