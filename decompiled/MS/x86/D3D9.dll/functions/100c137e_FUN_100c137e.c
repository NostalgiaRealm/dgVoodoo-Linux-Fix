/*
 * FUN_100c137e at 100c137e
 * bool __thiscall FUN_100c137e(void * this, uint param_1, int * param_2)
 * Address ranges: 100c137e-100c1569
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_100c137e(void *this,uint param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  float fVar9;
  
  piVar3 = param_2;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0xc));
  iVar5 = *(int *)((int)this + 0x30);
  if (iVar5 == 0) {
    fVar9 = 0.0;
  }
  else {
    fVar9 = (float)(((double)*(int *)((int)this + 0x38) +
                    (double)(&DAT_100dac40)[-(*(int *)((int)this + 0x38) >> 0x1f)]) /
                   ((double)iVar5 + (double)(&DAT_100dac40)[-(iVar5 >> 0x1f)]));
  }
  iVar5 = 3;
  if (0.9 <= fVar9) {
    iVar5 = -1;
  }
  FUN_100c122a(this,iVar5,param_1,param_2);
  bVar8 = false;
  if (param_2[1] == 0) {
    for (uVar6 = 0; uVar6 < *(uint *)((int)this + 0x44); uVar6 = uVar6 + 1) {
      iVar5 = *(int *)((int)this + 0x40);
      iVar7 = uVar6 * 0x38;
      if ((iVar5 + 8 + iVar7 != 0) &&
         ((*(int *)(iVar5 + 0x1c + iVar7) != 0 || (param_1 <= *(uint *)(iVar5 + 0x18 + iVar7))))) {
        iVar2 = FUN_100c0fc7(this,iVar7 + iVar5 + 0x10,param_1);
        if (iVar2 == -1) {
          FUN_100c122a(this,-1,0,(int *)0x0);
          iVar2 = FUN_100c0fc7(this,iVar7 + iVar5 + 0x10,param_1);
          if (iVar2 == -1) goto LAB_100c148c;
        }
        FUN_100c1339(this,param_2,(int *)(iVar7 + iVar5 + 0x10),iVar2);
        break;
      }
LAB_100c148c:
    }
    bVar8 = false;
    if (param_2[1] == 0) {
      FUN_100c122a(this,-1,0,(int *)0x0);
      do {
        piVar3 = (int *)FUN_100c0d11(this,param_1);
        if (piVar3 != (int *)0x0) {
          iVar5 = FUN_100c0fc7(this,(int)piVar3,param_1);
          if (iVar5 != -1) {
            FUN_100c1339(this,param_2,piVar3,iVar5);
          }
          break;
        }
        uVar6 = *(uint *)((int)this + 0x44);
        bVar8 = false;
        bVar1 = false;
        if (uVar6 == 0) break;
        do {
          uVar6 = uVar6 - 1;
          if (uVar6 < *(uint *)((int)this + 0x44)) {
            puVar4 = (uint *)(*(int *)((int)this + 0x40) + 0x10 + uVar6 * 0x38);
            bVar8 = bVar1;
          }
          else {
            puVar4 = (uint *)&DAT_00000008;
          }
          if (puVar4[8] == 0) {
            FUN_100c0f8f(this,puVar4);
            FUN_100c1782((void *)((int)this + 0x3c),uVar6);
            bVar8 = true;
            bVar1 = true;
          }
        } while (uVar6 != 0);
      } while (bVar8);
      bVar8 = param_2[1] == 0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0xc));
  return !bVar8;
}

