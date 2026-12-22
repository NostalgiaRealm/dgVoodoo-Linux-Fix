/*
 * FUN_100568b1 at 100568b1
 * bool __thiscall FUN_100568b1(void * this, uint param_1, int * param_2)
 * Address ranges: 100568b1-100569d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_100568b1(void *this,uint param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  EnterCriticalSection(this);
  for (uVar6 = 0; uVar6 < *(uint *)((int)this + 0x30); uVar6 = uVar6 + 1) {
    iVar1 = *(int *)((int)this + 0x2c);
    iVar5 = uVar6 * 0x38;
    if ((iVar1 + 8 + iVar5 != 0) &&
       (((piVar3 = (int *)(iVar1 + 0x10 + iVar5), *(int *)(iVar1 + 0x1c + iVar5) != 0 ||
         (param_1 <= *(uint *)(iVar1 + 0x18 + iVar5))) &&
        (uVar2 = FUN_100567aa(this,iVar1 + 0x10 + iVar5,param_1), uVar2 != 0xffffffff)))) {
      *param_2 = *(int *)((int)this + 0x18) * uVar2 + *piVar3;
      param_2[1] = *piVar3;
      param_2[2] = param_1;
      break;
    }
  }
  bVar7 = false;
  if (*param_2 == 0) {
    do {
      piVar3 = (int *)FUN_10056604(this,param_1);
      if (piVar3 != (int *)0x0) {
        uVar6 = FUN_100567aa(this,(int)piVar3,param_1);
        if (uVar6 != 0xffffffff) {
          *param_2 = *(int *)((int)this + 0x18) * uVar6 + *piVar3;
          param_2[1] = *piVar3;
          param_2[2] = param_1;
        }
        break;
      }
      uVar6 = *(uint *)((int)this + 0x30);
      bVar7 = false;
      if (uVar6 == 0) break;
      do {
        uVar6 = uVar6 - 1;
        if (uVar6 < *(uint *)((int)this + 0x30)) {
          puVar4 = (undefined4 *)(*(int *)((int)this + 0x2c) + 0x10 + uVar6 * 0x38);
        }
        else {
          puVar4 = (undefined4 *)&DAT_00000008;
        }
        if (puVar4[8] == 0) {
          FUN_10056784(puVar4);
          FUN_10056a10((void *)((int)this + 0x28),uVar6);
          bVar7 = true;
        }
      } while (uVar6 != 0);
    } while (bVar7);
    bVar7 = *param_2 == 0;
  }
  LeaveCriticalSection(this);
  return !bVar7;
}

