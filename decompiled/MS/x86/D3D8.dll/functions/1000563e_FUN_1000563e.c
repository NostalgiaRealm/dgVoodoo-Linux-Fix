/*
 * FUN_1000563e at 1000563e
 * undefined __fastcall FUN_1000563e(int param_1)
 * Address ranges: 1000563e-100057b4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000563e(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0xa00) != '\0') {
    if (*(int *)(param_1 + 0x18) == 0) {
      local_18 = 0;
    }
    else {
      local_18 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + 4) + 0x50);
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      local_14 = 0;
    }
    else {
      local_14 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 4) + 0x50);
    }
    if (*(int *)(param_1 + 0x20) == 0) {
      local_10 = 0;
    }
    else {
      local_10 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x50);
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      local_c = 0;
    }
    else {
      local_c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 0x50);
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      local_8 = 0;
    }
    else {
      local_8 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 4) + 0x50);
    }
    local_1c = param_1;
    if (*(int *)(param_1 + 0x589c) == 0) {
      uVar2 = 0;
      iVar3 = 0;
      do {
        if ((*(int *)(param_1 + 0xf94 + uVar2 * 4) != 0) &&
           ((((iVar1 = *(int *)(param_1 + 0x548 + iVar3) * 3, (&DAT_100b0668)[iVar1] != '\0' &&
              (*(int *)(param_1 + 0x54c + iVar3) == 2)) ||
             (((&DAT_100b0669)[iVar1] != '\0' && (*(int *)(param_1 + 0x550 + iVar3) == 2)))) ||
            (((((&DAT_100b066a)[iVar1] != '\0' && (*(int *)(param_1 + 0x5ac + iVar3) == 2)) ||
              ((iVar1 = *(int *)(param_1 + 0x554 + iVar3) * 3, (&DAT_100b0668)[iVar1] != '\0' &&
               (*(int *)(param_1 + 0x558 + iVar3) == 2)))) ||
             ((((&DAT_100b0669)[iVar1] != '\0' && (*(int *)(param_1 + 0x55c + iVar3) == 2)) ||
              (((&DAT_100b066a)[iVar1] != '\0' && (*(int *)(param_1 + 0x5b0 + iVar3) == 2))))))))))
        {
          FUN_100057b5(&local_1c,uVar2);
        }
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0x74;
      } while (uVar2 < 8);
    }
    else {
      uVar2 = 0;
      do {
        if ((*(int *)(param_1 + 0xf94 + uVar2 * 4) != 0) &&
           ((*(uint *)(*(int *)(*(int *)(param_1 + 0x589c) + 4) + 0xcc) & 1 << ((byte)uVar2 & 0x1f))
            != 0)) {
          FUN_100057b5(&local_1c,uVar2);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < 8);
    }
    *(undefined1 *)(param_1 + 0xa00) = 0;
  }
  return;
}

