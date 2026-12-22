/*
 * FUN_1002b873 at 1002b873
 * bool __fastcall FUN_1002b873(int param_1)
 * Address ranges: 1002b873-1002b8da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_1002b873(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  iVar4 = DAT_1006c210;
  do {
    if (*(uint *)(iVar4 + 0x58) <= uVar5) {
      return false;
    }
    piVar1 = *(int **)(*(int *)(iVar4 + 0x54) + uVar5 * 4);
    if ((piVar1 != (int *)0x0) && (iVar3 = (**(code **)*piVar1)(), iVar4 = DAT_1006c210, iVar3 == 1)
       ) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x24))();
      cVar2 = (**(code **)(*piVar1 + 4))(iVar3);
      iVar4 = DAT_1006c210;
      if (cVar2 != '\0') {
        iVar4 = FUN_10024ca4(iVar3);
        return *(int *)(param_1 + 0xfc) != iVar4;
      }
    }
    uVar5 = uVar5 + 1;
  } while( true );
}

