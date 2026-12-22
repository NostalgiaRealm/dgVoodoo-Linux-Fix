/*
 * FUN_10094331 at 10094331
 * int __stdcall FUN_10094331(int param_1, int param_2, int param_3)
 * Address ranges: 10094331-100944b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10094331(int param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *extraout_EDX;
  undefined4 *puVar5;
  int iVar6;
  char local_21;
  int local_20;
  int local_1c;
  int local_18 [3];
  undefined4 local_c;
  
  if (param_2 == 0) {
    return -0x7789f794;
  }
  if (param_3 == 0) {
    return -0x7789f794;
  }
  FUN_10003eef(&local_21,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  local_20 = param_2 + -0x5c;
  puVar5 = (undefined4 *)(param_3 + -0x5c);
  if ((((*(byte *)(param_2 + -0x2c) & 3) != 0) &&
      (*(int *)(param_2 + -0x1c) == *(int *)(param_3 + -0x1c))) &&
     (*(int *)(param_2 + -0x18) == *(int *)(param_3 + -0x18))) {
    uVar3 = FUN_1009210e(param_2 + -0x34);
    iVar4 = -0x7789f794;
    if ((char)uVar3 == '\0') {
      iVar4 = -0x7789f794;
      if (*(int *)(param_2 + -0x34) == extraout_EDX[10]) {
        iVar4 = 0;
      }
    }
    puVar5 = extraout_EDX;
    if ((iVar4 < 0) ||
       (((*(int *)(param_2 + -0x28) == 0 && (extraout_EDX[0xd] == 2)) &&
        (((*(uint *)(*(int *)(local_20 + 4) + 0xb8) >> 0xb & 1) == 0 &&
         ((*(uint *)(extraout_EDX[1] + 0xb8) >> 0xb & 1) == 0)))))) goto LAB_100943e9;
  }
  iVar4 = -0x7789f794;
LAB_100943e9:
  bVar1 = false;
  if (*(int *)(local_20 + 0x88) != 0) {
    local_1c = *(int *)(*(int *)(local_20 + 0x88) + 0x88);
    if (((*(uint *)(local_1c + 0x30) >> 10 & 1) == 0) || (local_1c == local_20)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  bVar2 = false;
  if (puVar5[0x22] != 0) {
    if (((*(uint *)(*(int *)(puVar5[0x22] + 0x88) + 0x30) >> 10 & 1) == 0) ||
       (*(undefined4 **)(puVar5[0x22] + 0x88) == puVar5)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
  }
  iVar6 = -0x7789f794;
  if ((((!bVar1) && (!bVar2)) && (iVar6 = iVar4, -1 < iVar4)) &&
     (iVar6 = -0x7789f798, *(char *)(param_1 + -0x17) == '\0')) {
    local_18[2] = *(undefined4 *)(param_2 + -0x1c);
    local_c = *(undefined4 *)(param_2 + -0x18);
    local_18[0] = 0;
    local_18[1] = 0;
    iVar6 = FUN_10092db6((void *)(param_1 + -0x66b4),local_20,puVar5,local_18,local_18,0);
  }
  FUN_10003f38(&local_21);
  return iVar6;
}

