/*
 * FUN_100534ba at 100534ba
 * bool __stdcall FUN_100534ba(undefined4 param_1, uint param_2, int param_3, int param_4)
 * Address ranges: 100534ba-10053564
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100534ba(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  ushort uVar1;
  bool bVar2;
  HMODULE pHVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  
  pHVar3 = DAT_1006cbd4;
  uVar7 = 0;
  bVar2 = true;
  if (param_2 != 0) {
    do {
      if (!bVar2) goto LAB_10053540;
      *(undefined4 *)(param_4 + uVar7 * 4) = 0;
      uVar1 = *(ushort *)(param_3 + uVar7 * 2);
      if (uVar1 != 0) {
        DVar4 = FUN_1005c560(pHVar3,(LPCWSTR)(uint)uVar1);
        puVar5 = FUN_1005c590(pHVar3,(LPCWSTR)(uint)*(ushort *)(param_3 + uVar7 * 2));
        if (puVar5 != (undefined4 *)0x0) {
          piVar6 = FUN_10056eed(DVar4,puVar5);
          *(int **)(param_4 + uVar7 * 4) = piVar6;
          thunk_FUN_1005c92c(puVar5);
          if (*(int *)(param_4 + uVar7 * 4) != 0) goto LAB_10053536;
        }
        bVar2 = false;
      }
LAB_10053536:
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_2);
    if (bVar2 == false) {
LAB_10053540:
      uVar7 = 0;
      do {
        piVar6 = *(int **)(param_4 + uVar7 * 4);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))(piVar6);
          *(undefined4 *)(param_4 + uVar7 * 4) = 0;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < param_2);
    }
  }
  return bVar2;
}

