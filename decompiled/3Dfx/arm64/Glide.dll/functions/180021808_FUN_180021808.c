/*
 * FUN_180021808 at 180021808
 * undefined __cdecl FUN_180021808(longlong * param_1, uint param_2, undefined4 * param_3, byte param_4)
 * Address ranges: 180021808-180021b03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180021808(longlong *param_1,uint param_2,undefined4 *param_3,byte param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  byte bVar11;
  
  (**(code **)(*(longlong *)param_1[0x630] + 0x50))((longlong *)param_1[0x630],0,2);
  if (*(int *)(param_1[0x631] + 0x54) != 4) {
    (**(code **)(*param_1 + 0x2a0))(param_1);
    *(undefined4 *)(param_1[0x631] + 0x54) = 4;
  }
  if ((param_4 & 1) == 0) {
    FUN_180038698((undefined8 *)param_1[0x631],param_2,param_2 * 3 - 6);
    FUN_180020158(param_1[0x631],param_3,param_2,param_4);
    iVar9 = 1;
    if (1 < (int)(param_2 - 1)) {
      do {
        **(int **)(param_1[0x631] + 0x48) = *(int *)(param_1[0x631] + 0x50) - param_2;
        *(uint *)(*(longlong *)(param_1[0x631] + 0x48) + 4) =
             (*(int *)(param_1[0x631] + 0x50) - param_2) + iVar9;
        iVar8 = (1 - param_2) + *(int *)(param_1[0x631] + 0x50) + iVar9;
        iVar9 = iVar9 + 1;
        *(int *)(*(longlong *)(param_1[0x631] + 0x48) + 8) = iVar8;
        *(longlong *)(param_1[0x631] + 0x48) = *(longlong *)(param_1[0x631] + 0x48) + 0xc;
      } while (iVar9 < (int)(param_2 - 1));
    }
  }
  else {
    uVar7 = 0;
    bVar11 = 0;
    while (((int)uVar7 < (int)param_2 / 2 && (bVar11 == 0))) {
      uVar5 = uVar7 << 1;
      uVar6 = uVar7 & 0x7fffffff;
      uVar7 = uVar7 + 1;
      puVar2 = param_3 + ((-(ulonglong)(uVar6 >> 0x1e) & 0xfffffff000000000 | (ulonglong)uVar5 << 4)
                         - (longlong)(int)uVar5);
      uVar3 = puVar2[0xf];
      uVar4 = *puVar2;
      bVar11 = -(1e+06 < ABS((float)(CONCAT17((char)((uint)uVar4 >> 0x18),
                                              CONCAT16((char)((uint)uVar4 >> 0x10),
                                                       CONCAT15((char)((uint)uVar4 >> 8),
                                                                CONCAT14((char)uVar4,puVar2[1]))))
                                    >> 0x20))) & 8U |
               -(1e+06 < ABS((float)(CONCAT17((char)((uint)uVar3 >> 0x18),
                                              CONCAT16((char)((uint)uVar3 >> 0x10),
                                                       CONCAT15((char)((uint)uVar3 >> 8),
                                                                CONCAT14((char)uVar3,puVar2[0x10])))
                                             ) >> 0x20))) & 2U |
               -(1e+06 < ABS((float)puVar2[1])) & 4U | -(1e+06 < ABS((float)puVar2[0x10])) & 1U;
    }
    if ((param_2 & 1) != 0) {
      bVar11 = -(1e+06 < ABS((float)param_3[((longlong)(int)param_2 + -1) * 0xf])) & 2U |
               -(1e+06 < ABS((float)(param_3 + ((longlong)(int)param_2 + -1) * 0xf)[1])) & 1U |
               bVar11;
    }
    iVar9 = param_2 - 1;
    if (bVar11 == 0) {
      FUN_180038698((undefined8 *)param_1[0x631],param_2,param_2 * 3 - 6);
      FUN_180020158(param_1[0x631],param_3,param_2,param_4);
      iVar8 = 1;
      if (1 < iVar9) {
        do {
          **(int **)(param_1[0x631] + 0x48) = *(int *)(param_1[0x631] + 0x50) - param_2;
          *(uint *)(*(longlong *)(param_1[0x631] + 0x48) + 4) =
               (*(int *)(param_1[0x631] + 0x50) - param_2) + iVar8;
          iVar1 = (1 - param_2) + *(int *)(param_1[0x631] + 0x50) + iVar8;
          iVar8 = iVar8 + 1;
          *(int *)(*(longlong *)(param_1[0x631] + 0x48) + 8) = iVar1;
          *(longlong *)(param_1[0x631] + 0x48) = *(longlong *)(param_1[0x631] + 0x48) + 0xc;
        } while (iVar8 < iVar9);
      }
    }
    else {
      uVar10 = 1;
      if (1 < iVar9) {
        do {
          uVar7 = (int)uVar10 + 1;
          FUN_180020450((longlong)param_1,param_3,param_3 + uVar10 * 0xf,
                        param_3 + ((-(ulonglong)(uVar7 >> 0x1f) & 0xfffffff000000000 |
                                   (ulonglong)uVar7 << 4) - (longlong)(int)uVar7));
          uVar10 = (ulonglong)uVar7;
        } while ((int)uVar7 < iVar9);
      }
    }
  }
  if ((*(uint *)((longlong)param_1 + 0x2b4c) >> 1 & 1) != 0) {
    (**(code **)(*param_1 + 0x2a0))(param_1);
  }
  (**(code **)(*(longlong *)param_1[0x630] + 0x90))();
  return;
}

