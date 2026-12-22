/*
 * FUN_100224aa at 100224aa
 * undefined __thiscall FUN_100224aa(void * this, undefined4 * param_1, int param_2, uint param_3)
 * Address ranges: 100224aa-1002263b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100224aa(void *this,undefined4 *param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_EBX;
  int *this_00;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined1 local_44 [8];
  int aiStack_3c [14];
  
  iVar2 = (**(code **)(**(int **)((int)this + 0x31a8) + 0x38))
                    (*(int **)((int)this + 0x31a8),local_44,0);
  if ((((-1 < iVar2) && (unaff_EBX == 4)) && (*(int *)(*(int *)((int)this + 0x3188) + 0x1200) == 0))
     && ((cVar1 = FUN_1003a5cb(*(void **)(*(int *)((int)this + 0x3180) + 0x176c0)), cVar1 != '\0' &&
         (*(int *)((int)this + 0x3968) == *(int *)((int)this + 0x3978))))) {
    FUN_1003f5a1(*(void **)(*(int *)((int)this + 0x3188) + 0x1344),*(int **)((int)this + 0x31a8),
                 param_2,param_3 + param_2,param_1,'\0');
    return;
  }
  FUN_1003f639(*(void **)(*(int *)((int)this + 0x3188) + 0x1344),aiStack_3c,
               (void *)(*(int *)((int)this + 0x3188) + 0x1470),param_3,param_1);
  if (aiStack_3c[1] == 0) {
    return;
  }
  iVar2 = *(int *)((int)this + 0x3188);
  this_00 = (int *)(iVar2 + 0x11c0);
  FUN_10036910(this_00);
  if (*(char *)(iVar2 + 0x1328) != '\0') {
    puVar3 = (undefined4 *)FUN_10036810(this_00,0x34);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar2 + 0x1200) = *(int *)(iVar2 + 0x1200) + 1;
      UNLOCK();
      puVar3[1] = 0x34;
      puVar3[2] = this;
      piVar6 = aiStack_3c;
      piVar8 = puVar3 + 3;
      for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar8 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
      }
      puVar3[0xd] = param_2;
      puVar3[0xe] = param_3;
      puVar5 = (undefined4 *)((int)puVar3 + 0x3fU & 0xfffffffc);
      *puVar5 = 0;
      *puVar3 = FUN_1002263c;
      this_00[*(int *)(iVar2 + 0x1324) * 5 + 0x2a] = (int)puVar5;
      if (*(char *)(iVar2 + 0x1329) != '\0') {
        *this_00 = 0;
        SetEvent(*(HANDLE *)(iVar2 + 0x1260));
        return;
      }
      goto LAB_1002262d;
    }
    FUN_10022491(this_00);
  }
  piVar6 = *(int **)(iVar2 + 0x1310);
  *piVar6 = (int)this;
  piVar7 = aiStack_3c;
  piVar8 = piVar6;
  for (iVar2 = 10; piVar8 = piVar8 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar8 = *piVar7;
    piVar7 = piVar7 + 1;
  }
  piVar6[0xb] = param_2;
  piVar6[0xc] = param_3;
  FUN_1002263c(piVar6);
LAB_1002262d:
  *this_00 = 0;
  return;
}

