/*
 * FUN_10001f96 at 10001f96
 * bool __thiscall FUN_10001f96(void * this, int param_1)
 * Address ranges: 10001f96-10002078
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_10001f96(void *this,int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  if (*(char *)(param_1 + 0x26 + (int)this) != '\0') goto LAB_1000206c;
  piVar1 = &DAT_100e12f4 + param_1 * 0x8c;
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  bVar8 = false;
  if ((&DAT_100e12f0)[param_1 * 0x8c] == 0) {
    iVar5 = (**(code **)(*(int *)(&DAT_100e12e8)[param_1 * 0x8c] + 0x1c))();
    if (iVar5 == 0) {
      uVar3 = (&DAT_100e12f8)[param_1 * 0x8c];
      pvVar6 = (void *)FUN_100d0a95(0x154);
      if (pvVar6 == (void *)0x0) {
LAB_10002031:
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = FUN_1002e402(pvVar6,uVar3);
      }
LAB_10002033:
      (&DAT_100e12f0)[param_1 * 0x8c] = puVar7;
    }
    else if (iVar5 == 1) {
      uVar2 = *(undefined1 *)(DAT_100e0a74 + 0x95d);
      uVar3 = (&DAT_100e12f8)[param_1 * 0x8c];
      pvVar6 = (void *)FUN_100d0a95(0xf0);
      if (pvVar6 == (void *)0x0) goto LAB_10002031;
      puVar7 = FUN_100386d2(pvVar6,uVar3,uVar2);
      goto LAB_10002033;
    }
    if ((int *)(&DAT_100e12f0)[param_1 * 0x8c] != (int *)0x0) {
      cVar4 = (**(code **)(*(int *)(&DAT_100e12f0)[param_1 * 0x8c] + 4))();
      if (cVar4 == '\0') {
        if ((undefined4 *)(&DAT_100e12f0)[param_1 * 0x8c] != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)(&DAT_100e12f0)[param_1 * 0x8c])(1);
        }
        (&DAT_100e12f0)[param_1 * 0x8c] = 0;
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
      }
    }
    bVar8 = (&DAT_100e12f0)[param_1 * 0x8c] == 0;
  }
  if (!bVar8) {
    *(undefined1 *)(param_1 + 0x26 + (int)this) = 1;
  }
LAB_1000206c:
  return (&DAT_100e12f0)[param_1 * 0x8c] != 0;
}

