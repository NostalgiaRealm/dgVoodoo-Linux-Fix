/*
 * FUN_10047a53 at 10047a53
 * undefined __thiscall FUN_10047a53(void * this, int * param_1, int param_2, undefined4 * param_3)
 * Address ranges: 10047a53-10047bca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __thiscall FUN_10047a53(void *this,int *param_1,int param_2,undefined4 *param_3)

{
  double dVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  undefined1 local_4040 [24];
  undefined1 local_4028 [12300];
  undefined1 local_101c [4];
  undefined4 local_1018;
  undefined4 local_1014;
  undefined4 local_1010;
  undefined1 local_100c [4100];
  LPCRITICAL_SECTION local_8;
  
  piVar2 = param_1;
  local_8 = (LPCRITICAL_SECTION)((int)this + 0x4a0);
  EnterCriticalSection(local_8);
  iVar3 = param_2;
  iVar4 = 0;
  *(undefined1 *)((int)piVar2 + 0xd59) = 1;
  param_1 = (int *)0x0;
  do {
    dVar1 = (double)(&DAT_10058360)[-((int)param_1 >> 0x1f)];
    *(undefined4 *)((int)piVar2 + iVar4 + 0x38) = *(undefined4 *)(iVar4 + param_2);
    *(undefined4 *)((int)piVar2 + iVar4 + 0x3c) = *(undefined4 *)(iVar4 + 4 + param_2);
    *(undefined4 *)((int)piVar2 + iVar4 + 0x40) = *(undefined4 *)(iVar4 + 8 + param_2);
    fVar7 = (float)((double)(int)param_1 + dVar1) / 255.0;
    fVar6 = *(float *)(iVar4 + param_2) - fVar7;
    if (fVar6 < 0.0) {
      fVar6 = -fVar6;
    }
    if (0.003921569 <= fVar6) {
LAB_10047b18:
      bVar5 = 0;
    }
    else {
      fVar6 = *(float *)(iVar4 + 4 + param_2) - fVar7;
      if (fVar6 < 0.0) {
        fVar6 = -fVar6;
      }
      if (0.003921569 <= fVar6) goto LAB_10047b18;
      fVar7 = *(float *)(iVar4 + 8 + param_2) - fVar7;
      if (fVar7 < 0.0) {
        fVar7 = -fVar7;
      }
      if (0.003921569 <= fVar7) goto LAB_10047b18;
      bVar5 = 1;
    }
    iVar4 = iVar4 + 0xc;
    *(byte *)((int)piVar2 + 0xd59) = *(byte *)((int)piVar2 + 0xd59) & bVar5;
    param_1 = (int *)((int)param_1 + 1);
    if ((int *)0xff < param_1) {
      param_1 = (int *)0x0;
      (**(code **)(*(int *)piVar2[1] + 0x3c))((int *)piVar2[1],&param_1);
      if (param_1 != (int *)0x0) {
        if (((char)piVar2[0x356] == '\0') &&
           (iVar4 = (**(code **)(*param_1 + 0x34))(param_1,local_101c), iVar4 == 0)) {
          (**(code **)*param_3)(local_1010,local_100c,local_4028,iVar3,local_1014,local_1018);
          (**(code **)(*param_1 + 0x38))(param_1,local_4040);
        }
        (**(code **)(*param_1 + 8))(param_1);
      }
      LeaveCriticalSection(local_8);
      return;
    }
  } while( true );
}

