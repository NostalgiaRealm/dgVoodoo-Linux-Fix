/*
 * FUN_10045210 at 10045210
 * undefined __thiscall FUN_10045210(void * this, int param_1)
 * Address ranges: 10045210-1004545a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10045210(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  LPVOID pvVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  
  piVar1 = *(int **)((int)this + 0xc);
  iVar2 = piVar1[5];
  pvVar3 = *(LPVOID *)(param_1 * 0x158 + 0x150 + *(int *)this);
  do {
    if (iVar2 == 0) {
      FUN_100d0aac(pvVar3);
      return;
    }
    iVar2 = iVar2 + -1;
    iVar4 = piVar1[3];
    piVar5 = *(int **)(iVar4 + 0x10 + iVar2 * 0x18);
    for (uVar16 = piVar5[1]; uVar16 != 0; uVar16 = uVar16 - 1) {
      if (*(LPVOID *)(uVar16 * 0x74 + -0x58 + *piVar5) == pvVar3) {
        iVar17 = *piVar1;
        piVar6 = *(int **)(uVar16 * 0x74 + -4 + *piVar5);
        EnterCriticalSection((LPCRITICAL_SECTION)(iVar17 + 0x1c));
        uVar15 = (int)piVar6 >> 0x1f;
        uVar12 = FUN_1000feb7((void *)(iVar17 + 0xc),(uint)piVar6,uVar15);
        if ((((uVar12 != *(uint *)(iVar17 + 0x14)) &&
             (puVar18 = (undefined4 *)(*(int *)(iVar17 + 0x10) + uVar12 * 0x20),
             (int *)*puVar18 == piVar6)) && (puVar18[1] == uVar15)) && (puVar18 + 4 != (int *)0x0))
        {
          piVar7 = *(int **)(puVar18[4] + 0xc);
          uVar20 = (**(code **)(*piVar7 + 0x20))(piVar7);
          uVar12 = (uint)((ulonglong)uVar20 >> 0x20);
          if ((uVar12 <= (uint)puVar18[7]) &&
             ((uVar12 < (uint)puVar18[7] || ((uint)uVar20 < (uint)puVar18[6])))) {
            if ((puVar18[5] != -1) &&
               (uVar12 = FUN_100bb91a((void *)(puVar18[5] + 4),'\0'), (char)uVar12 == '\0')) {
              iVar8 = puVar18[5];
              if (*(int *)(iVar8 + 0x8e0) != 0) {
                *(int **)(iVar8 + 0x7e0 + *(int *)(iVar8 + 0x918) * 8) = piVar6;
                *(code **)(iVar8 + 0x7e4 + *(int *)(iVar8 + 0x918) * 8) = FUN_100bf6fa;
                *(int *)(iVar8 + 0x918) = *(int *)(iVar8 + 0x918) + 1;
              }
              goto LAB_100453d4;
            }
            piVar7 = *(int **)(puVar18[4] + 0xc);
            (**(code **)(*piVar7 + 0x24))
                      (piVar7,puVar18[6],puVar18[7],*(undefined4 *)(puVar18[4] + 0x10));
            WaitForSingleObject(*(HANDLE *)(puVar18[4] + 0x10),0xffffffff);
          }
          uVar13 = FUN_1000feb7((void *)(iVar17 + 0xc),(uint)piVar6,uVar15);
          uVar12 = *(uint *)(iVar17 + 0x14);
          if (uVar13 != uVar12) {
            if ((*(int **)(uVar13 * 0x20 + *(int *)(iVar17 + 0x10)) == piVar6) &&
               (*(uint *)(uVar13 * 0x20 + 4 + *(int *)(iVar17 + 0x10)) == uVar15)) {
              uVar13 = uVar13 + 1;
              if (uVar13 < uVar12) {
                do {
                  iVar8 = *(int *)(iVar17 + 0x10);
                  iVar14 = uVar13 * 0x20;
                  uVar13 = uVar13 + 1;
                  puVar18 = (undefined4 *)(iVar14 + iVar8);
                  uVar9 = puVar18[1];
                  uVar10 = puVar18[2];
                  uVar11 = puVar18[3];
                  puVar19 = (undefined4 *)(iVar14 + -0x20 + iVar8);
                  *puVar19 = *puVar18;
                  puVar19[1] = uVar9;
                  puVar19[2] = uVar10;
                  puVar19[3] = uVar11;
                  puVar18 = (undefined4 *)(iVar14 + 0x10 + iVar8);
                  uVar9 = puVar18[1];
                  uVar10 = puVar18[2];
                  uVar11 = puVar18[3];
                  puVar19 = (undefined4 *)(iVar14 + -0x10 + iVar8);
                  *puVar19 = *puVar18;
                  puVar19[1] = uVar9;
                  puVar19[2] = uVar10;
                  puVar19[3] = uVar11;
                  uVar12 = *(uint *)(iVar17 + 0x14);
                } while (uVar13 < uVar12);
              }
              *(uint *)(iVar17 + 0x14) = uVar12 - 1;
            }
          }
          FUN_100bf6fa(piVar6);
        }
LAB_100453d4:
        LeaveCriticalSection((LPCRITICAL_SECTION)(iVar17 + 0x1c));
        uVar12 = piVar5[1];
        if (uVar16 - 1 < uVar12) {
          uVar15 = uVar16;
          if (uVar16 < uVar12) {
            do {
              iVar17 = uVar15 * 0x74;
              uVar15 = uVar15 + 1;
              puVar18 = (undefined4 *)(iVar17 + *piVar5);
              puVar19 = puVar18 + -0x1d;
              for (iVar17 = 0x1d; iVar17 != 0; iVar17 = iVar17 + -1) {
                *puVar19 = *puVar18;
                puVar18 = puVar18 + 1;
                puVar19 = puVar19 + 1;
              }
              uVar12 = piVar5[1];
            } while (uVar15 < uVar12);
          }
          piVar5[1] = uVar12 - 1;
        }
        piVar1[6] = piVar1[6] + -1;
      }
    }
    if (piVar5[1] == 0) {
      FUN_100bfada(piVar1 + 3,(uint *)(iVar4 + (iVar2 * 3 + 1) * 8));
    }
  } while( true );
}

