/*
 * FUN_10044c88 at 10044c88
 * undefined FUN_10044c88(void)
 * Address ranges: 10044c88-10044e57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10044c88(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_50 [4];
  uint local_4c;
  
  piVar1 = (int *)(param_2 + 4);
  iVar5 = *piVar1;
  uVar7 = 0x80070057;
  puVar2 = (uint *)(iVar5 + 4);
  uVar4 = *puVar2;
  if ((((uVar4 & 0x20027) == 7) && (*(uint *)(iVar5 + 0xc) != 0)) &&
     ((*(uint *)(iVar5 + 0xc) < 0x4001 && *(uint *)(iVar5 + 8) != 0) &&
      *(uint *)(iVar5 + 8) < 0x4001)) {
    if ((uVar4 >> 0xc & 1) == 0) {
      if (((uVar4 >> 6 & 1) != 0) && (*(char *)(param_2 + 0x19) != '\0')) {
        *(undefined4 *)(iVar5 + 0x50) = 0;
        *(undefined8 *)(iVar5 + 0x58) = 0;
        *(undefined8 *)(iVar5 + 0x60) = 0;
        *(undefined8 *)(iVar5 + 0x48) = 0x40000000020;
        *puVar2 = *puVar2 | 0x1000;
        *(int *)(iVar5 + 0x54) = *(int *)(iVar5 + 0x18);
        if (*(int *)(iVar5 + 0x18) == 0x20) {
          *(int *)(iVar5 + 0x54) = 0x18;
        }
        uVar6 = FUN_10054b40(param_1,iVar5,1);
        *(undefined4 *)(param_2 + 0x1c) = uVar6;
      }
    }
    else {
      uVar7 = 0x88760091;
      if (*(int *)(iVar5 + 0x48) == 0) {
        *(int *)(iVar5 + 0x48) = 0x20;
      }
      iVar5 = FUN_10054b40(param_1,iVar5,0);
      piVar3 = (int *)(param_2 + 0x1c);
      *piVar3 = iVar5;
      if (iVar5 == -1) {
        iVar5 = FUN_10054b40(param_1,*piVar1,1);
        *piVar3 = iVar5;
        if ((iVar5 != -1) &&
           (FUN_1003de18(param_1,auStack_50,iVar5),
           (local_4c & 0x4400) != (*(uint *)(*piVar1 + 0x4c) & 0x4400))) {
          *piVar3 = -1;
        }
      }
    }
    if (*(int *)(param_2 + 0x1c) == 0x18) {
      if (*(int *)(*piVar1 + 0x54) == 0x18) {
        *(undefined1 *)(param_2 + 0x20) = 1;
      }
    }
    else if (*(int *)(param_2 + 0x1c) == -1) {
      return uVar7;
    }
    uVar7 = 0;
  }
  return uVar7;
}

