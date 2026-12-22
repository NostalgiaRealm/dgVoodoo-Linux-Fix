/*
 * FUN_100be87e at 100be87e
 * bool __stdcall FUN_100be87e(HMODULE param_1, uint param_2, int param_3, int param_4)
 * Address ranges: 100be87e-100be92b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100be87e(HMODULE param_1,uint param_2,int param_3,int param_4)

{
  ushort uVar1;
  bool bVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  
  uVar6 = 0;
  bVar2 = true;
  if (param_2 != 0) {
    do {
      if (!bVar2) goto LAB_100be907;
      *(undefined4 *)(param_4 + uVar6 * 4) = 0;
      uVar1 = *(ushort *)(param_3 + uVar6 * 2);
      if (uVar1 != 0) {
        DVar3 = FUN_100cffc0(param_1,(LPCWSTR)(uint)uVar1,L"RT_CUSTOM");
        puVar4 = FUN_100d0060(param_1,(LPCWSTR)(uint)*(ushort *)(param_3 + uVar6 * 2),L"RT_CUSTOM");
        if (puVar4 != (undefined4 *)0x0) {
          piVar5 = FUN_100c6ead(DVar3,puVar4);
          *(int **)(param_4 + uVar6 * 4) = piVar5;
          thunk_FUN_100d0aac(puVar4);
          if (*(int *)(param_4 + uVar6 * 4) != 0) goto LAB_100be8fd;
        }
        bVar2 = false;
      }
LAB_100be8fd:
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_2);
    if (bVar2 == false) {
LAB_100be907:
      uVar6 = 0;
      do {
        piVar5 = *(int **)(param_4 + uVar6 * 4);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 8))(piVar5);
          *(undefined4 *)(param_4 + uVar6 * 4) = 0;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < param_2);
    }
  }
  return bVar2;
}

