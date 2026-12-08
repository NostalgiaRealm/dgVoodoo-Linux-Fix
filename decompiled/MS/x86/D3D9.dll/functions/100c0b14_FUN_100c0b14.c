/*
 * FUN_100c0b14 at 100c0b14
 * bool __thiscall FUN_100c0b14(void * this, uint param_1, int * param_2)
 * Address ranges: 100c0b14-100c0ce5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_100c0b14(void *this,uint param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  float fVar8;
  uint local_10;
  
  piVar3 = param_2;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0xc));
  iVar5 = *(int *)((int)this + 0x30);
  if (iVar5 == 0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = (float)(((double)*(int *)((int)this + 0x38) +
                    (double)(&DAT_100da7a0)[-(*(int *)((int)this + 0x38) >> 0x1f)]) /
                   ((double)iVar5 + (double)(&DAT_100da7a0)[-(iVar5 >> 0x1f)]));
  }
  iVar5 = 3;
  if (0.9 <= fVar8) {
    iVar5 = -1;
  }
  FUN_100c09bb(this,iVar5,param_1,param_2);
  bVar7 = false;
  if (param_2[1] == 0) {
    local_10 = 0;
    if (*(int *)((int)this + 0x44) != 0) {
      uVar6 = 0;
      if (*(int *)((int)this + 0x44) == 0) goto LAB_100c0c14;
      do {
        iVar5 = *(int *)((int)this + 0x40) + 8 + local_10 * 0x38;
        uVar6 = local_10;
        if ((iVar5 != 0) && ((*(int *)(iVar5 + 0x14) != 0 || (param_1 <= *(uint *)(iVar5 + 0x10)))))
        {
          iVar2 = FUN_100c0757(this,iVar5 + 8,param_1);
          if (iVar2 == -1) {
            FUN_100c09bb(this,-1,0,(int *)0x0);
            iVar2 = FUN_100c0757(this,iVar5 + 8,param_1);
            if (iVar2 == -1) goto LAB_100c0c14;
          }
          FUN_100c0acf(this,param_2,(int *)(iVar5 + 8),iVar2);
          break;
        }
LAB_100c0c14:
        local_10 = uVar6 + 1;
      } while (local_10 < *(uint *)((int)this + 0x44));
    }
    bVar7 = false;
    if (param_2[1] == 0) {
      FUN_100c09bb(this,-1,0,(int *)0x0);
      do {
        piVar3 = (int *)FUN_100c049e(this,param_1);
        if (piVar3 != (int *)0x0) {
          iVar5 = FUN_100c0757(this,(int)piVar3,param_1);
          if (iVar5 != -1) {
            FUN_100c0acf(this,param_2,piVar3,iVar5);
          }
          break;
        }
        uVar6 = *(uint *)((int)this + 0x44);
        bVar7 = false;
        bVar1 = false;
        if (uVar6 == 0) break;
        do {
          uVar6 = uVar6 - 1;
          if (uVar6 < *(uint *)((int)this + 0x44)) {
            puVar4 = (uint *)(*(int *)((int)this + 0x40) + 0x10 + uVar6 * 0x38);
            bVar7 = bVar1;
          }
          else {
            puVar4 = (uint *)&DAT_00000008;
          }
          if (puVar4[8] == 0) {
            FUN_100c071c(this,puVar4);
            FUN_100c0f00((void *)((int)this + 0x3c),uVar6);
            bVar7 = true;
            bVar1 = true;
          }
        } while (uVar6 != 0);
      } while (bVar7);
      bVar7 = param_2[1] == 0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0xc));
  return !bVar7;
}

