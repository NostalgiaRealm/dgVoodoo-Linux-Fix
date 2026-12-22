/*
 * FUN_10016f08 at 10016f08
 * undefined FUN_10016f08(void)
 * Address ranges: 10016f08-1001708b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10016f08(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = 0;
  local_1c = 0;
  FUN_10020838(param_1,&local_20,&local_1c);
  iVar1 = param_1 + local_20 * 0x104 + 0x38f4;
  if (local_20 == -1) {
    iVar1 = 0;
  }
  iVar3 = param_1 + local_1c * 0x104 + 0x38f4;
  if (local_1c == -1) {
    iVar3 = 0;
  }
  if (iVar1 == 0) {
LAB_10017008:
    local_18 = 0;
  }
  else {
    if ((iVar3 != 0) &&
       (((*(char *)(iVar3 + 0x48) != '\0' && (*(int *)(iVar1 + 0x28) != *(int *)(iVar3 + 0x28))) ||
        (*(int *)(iVar1 + 0x2c) != *(int *)(iVar3 + 0x2c))))) {
      if (*(int *)(iVar1 + 0xf4) == 0) {
        FUN_100408d0(iVar1,*(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x2c),
                     *(undefined4 *)(iVar1 + 0x30),*(undefined1 *)(*(int *)(param_1 + 4) + 0x54),
                     (int *)(iVar1 + 0xf4),iVar1 + 0xf8);
      }
      iVar3 = 0;
    }
    if (*(char *)(iVar1 + 0x48) != '\0') goto LAB_10017008;
    local_18 = *(undefined4 *)(iVar1 + 0xb4);
  }
  if (iVar3 == 0) {
    local_14 = 0;
    iVar3 = iVar1;
    if (iVar1 == 0) goto LAB_10017054;
  }
  else {
    if (*(char *)(iVar3 + 0x48) == '\0') {
      local_14 = 0;
    }
    else {
      local_14 = *(undefined4 *)(iVar3 + 0xb0);
    }
    if (*(char *)(iVar3 + 0x48) == '\0') {
LAB_10017054:
      uVar2 = 0;
      goto LAB_10017058;
    }
  }
  uVar2 = *(undefined4 *)(iVar3 + 0xf8);
LAB_10017058:
  FUN_100787e8(*(undefined4 *)(param_1 + 0x3680),*(undefined4 *)(param_1 + 0x3684),2,&local_18,uVar2
              );
  return;
}

