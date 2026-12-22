/*
 * FUN_10001450 at 10001450
 * undefined FUN_10001450(void)
 * Address ranges: 10001450-1000172f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10001450(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  double *pdVar5;
  double dVar6;
  int iVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  float local_50;
  
  iVar7 = FUN_100895c0(0x1004);
  *param_1 = iVar7;
  if (iVar7 != 0) {
    iVar7 = FUN_100895c0(0x1004);
    piVar2 = param_1 + 1;
    *piVar2 = iVar7;
    if (iVar7 != 0) {
      iVar7 = FUN_100895c0(0x1004);
      piVar3 = param_1 + 2;
      *piVar3 = iVar7;
      if (iVar7 != 0) {
        iVar7 = FUN_100895c0(0x1004);
        piVar4 = param_1 + 3;
        *piVar4 = iVar7;
        if (iVar7 != 0) {
          iVar7 = FUN_100895c0(0x1004);
          param_1[4] = iVar7;
          if (iVar7 != 0) {
            local_50 = 1.0;
            uVar8 = 0;
            do {
              dVar9 = (double)((float)uVar8 * 0.0009765625);
              if (dVar9 <= 0.0) {
                dVar12 = 0.0;
              }
              else {
                iVar7 = 0;
                dVar11 = 0.0;
                dVar10 = dVar9;
                if (dVar9 < 1.0) {
                  dVar10 = 1.0 / dVar9;
                }
                dVar12 = 1.0;
                dVar6 = DAT_100aad48;
                if (dVar9 < 1.0) {
                  dVar12 = -1.0;
                }
                while (dVar6 != 1.0) {
                  pdVar5 = &DAT_100aad48 + iVar7 * 2;
                  while (dVar10 < *pdVar5) {
                    iVar1 = iVar7 * 0x10;
                    iVar7 = iVar7 + 1;
                    pdVar5 = (double *)(&DAT_100aad58 + iVar1);
                  }
                  dVar10 = dVar10 / (&DAT_100aad48)[iVar7 * 2];
                  dVar11 = (double)(&DAT_100aad40)[iVar7 * 2] + dVar11;
                  dVar6 = (&DAT_100aad48)[iVar7 * 2];
                }
                dVar12 = ((1.0 - dVar10) + dVar11) * dVar12;
              }
              dVar11 = 0.0;
              dVar9 = 2.0;
              if (DAT_100aad48 != 1.0) {
                iVar7 = 0;
                do {
                  pdVar5 = &DAT_100aad48 + iVar7 * 2;
                  while (dVar9 < *pdVar5) {
                    iVar1 = iVar7 * 0x10;
                    iVar7 = iVar7 + 1;
                    pdVar5 = (double *)(&DAT_100aad58 + iVar1);
                  }
                  dVar9 = dVar9 / (&DAT_100aad48)[iVar7 * 2];
                  dVar11 = (double)(&DAT_100aad40)[iVar7 * 2] + dVar11;
                } while ((&DAT_100aad48)[iVar7 * 2] != 1.0);
              }
              *(float *)(*param_1 + uVar8 * 4) = (float)dVar12 / (float)((1.0 - dVar9) + dVar11);
              dVar9 = (double)FUN_10089130(0x4000000000000000);
              *(float *)(*piVar2 + uVar8 * 4) = (float)dVar9;
              iVar7 = uVar8 * 4;
              uVar8 = uVar8 + 1;
              *(float *)(*piVar3 + iVar7) = local_50;
              local_50 = local_50 + local_50;
            } while (uVar8 < 0x401);
            uVar8 = 0;
            local_50 = 1.0;
            do {
              dVar9 = (double)FUN_10089130(0x4005bf0a80000000,(double)((float)uVar8 * 0.0009765625))
              ;
              *(float *)(*piVar4 + uVar8 * 4) = 1.0 / (float)dVar9;
              iVar7 = uVar8 * 4;
              uVar8 = uVar8 + 1;
              *(float *)(param_1[4] + iVar7) = 1.0 / local_50;
              local_50 = local_50 * 2.7182817;
            } while (uVar8 < 0x401);
            return 1;
          }
          FUN_100895e0(*piVar4);
          *piVar4 = 0;
        }
        FUN_100895e0(*piVar3);
        *piVar3 = 0;
      }
      FUN_100895e0(*piVar2);
      *piVar2 = 0;
    }
    FUN_100895e0(*param_1);
    *param_1 = 0;
  }
  return 0;
}

