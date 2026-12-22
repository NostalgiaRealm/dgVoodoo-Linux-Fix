/*
 * FUN_1001e3c0 at 1001e3c0
 * undefined4 __thiscall FUN_1001e3c0(void * this, byte param_1)
 * Address ranges: 1001e3c0-1001e5b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1001e3c0(void *this,byte param_1)

{
  byte *pbVar1;
  byte bVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 in_EAX;
  uint uVar7;
  undefined3 uVar9;
  undefined4 uVar8;
  int iVar10;
  bool bVar11;
  longlong lVar12;
  undefined4 local_8;
  
  uVar7 = CONCAT31((int3)((uint)in_EAX >> 8),param_1);
  *(byte *)((int)this + 0x21dc) = *(byte *)((int)this + 0x21dc) | param_1;
  pbVar1 = (byte *)((int)this + 0x21dc);
  if ((*(uint *)((int)this + 0x990) & 0x7800) != 0) {
    if (*(char *)((int)this + 0x1d42) != '\0') {
      uVar7 = 0;
      bVar11 = *(uint *)((int)this + 0x1d44) != 0;
      if (bVar11) {
        for (; (*(uint *)((int)this + 0x1d44) >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
        }
      }
      while (bVar11) {
        pbVar6 = (byte *)((int)this + ((int)uVar7 >> 3) + 0x1d44);
        *pbVar6 = *pbVar6 & ~('\x01' << (uVar7 & 7));
        uVar7 = uVar7 & 0xff;
        if (7 < uVar7) break;
        FUN_10013761((float *)((int)this + uVar7 * 0x40 + 0x1920),
                     (undefined4 *)((int)this + uVar7 * 0x40 + 0x1b20),'\x01');
        uVar7 = 0;
        bVar11 = *(uint *)((int)this + 0x1d44) != 0;
        if (bVar11) {
          for (; (*(uint *)((int)this + 0x1d44) >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
          }
        }
      }
    }
    bVar2 = *(byte *)((int)this + 0x1d42);
    uVar7 = CONCAT31((int3)(uVar7 >> 8),bVar2);
    if ((bVar2 != 0) || (*pbVar1 != 0)) {
      pvVar3 = *(void **)((int)this + 0x1d80);
      lVar12 = FUN_1001d170(this,pvVar3,(undefined4 *)((int)this + 0x1920),0x400,bVar2);
      local_8 = (undefined4)lVar12;
      if (lVar12 == 0) {
        iVar4 = *(int *)((int)this + 0x1d54);
        iVar5 = *(int *)(iVar4 + 0x1344);
        uVar7 = *(uint *)(iVar5 + 0x944);
        lVar12 = 0;
        if ((uVar7 <= *(uint *)(iVar5 + 0x93c)) &&
           ((uVar7 < *(uint *)(iVar5 + 0x93c) ||
            (lVar12 = 0, *(uint *)(iVar5 + 0x940) < *(uint *)(iVar5 + 0x938))))) {
          FUN_10054f14(*(void **)(iVar4 + 0x1340),*(uint *)(iVar5 + 0x940),uVar7);
          lVar12 = FUN_1001d170(this,pvVar3,(undefined4 *)((int)this + 0x1920),0x400,bVar2);
          local_8 = (undefined4)lVar12;
        }
        *(longlong *)((int)this + 0x1e78) = lVar12;
        if (lVar12 == 0) {
          *(undefined1 *)((int)this + 0x1d42) = 1;
          *pbVar1 = *pbVar1 & 1;
          return 0;
        }
      }
      else {
        *(longlong *)((int)this + 0x1e78) = lVar12;
      }
      iVar10 = (int)((ulonglong)lVar12 >> 0x20);
      *(undefined1 *)((int)this + 0x1d42) = 0;
      *pbVar1 = 0;
      iVar4 = *(int *)((int)this + 0x1d54);
      iVar5 = *(int *)(iVar4 + 0x1344);
      uVar9 = (undefined3)((uint)iVar4 >> 8);
      if (((int)lVar12 != *(int *)(iVar5 + 0x48)) || (iVar10 != *(int *)(iVar5 + 0x4c))) {
        iVar4 = *(int *)(iVar5 + 0x628);
        *(int *)(iVar5 + 0x628) = iVar4 + 1;
        if ((iVar4 == 0) &&
           ((*(int *)(iVar5 + 0x8e0) != 0 && (uVar7 = 0, *(int *)(iVar5 + 0x958) != 0)))) {
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar5 + 0x954) + uVar7 * 4))();
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)(iVar5 + 0x958));
        }
        uVar8 = (**(code **)(**(int **)(iVar5 + 0x638) + 0x98))
                          (*(int **)(iVar5 + 0x638),2,local_8,iVar10);
        *(undefined4 *)(iVar5 + 0x48) = local_8;
        *(int *)(iVar5 + 0x4c) = iVar10;
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
      goto LAB_1001e5b1;
    }
  }
  uVar9 = (undefined3)(uVar7 >> 8);
LAB_1001e5b1:
  return CONCAT31(uVar9,1);
}

