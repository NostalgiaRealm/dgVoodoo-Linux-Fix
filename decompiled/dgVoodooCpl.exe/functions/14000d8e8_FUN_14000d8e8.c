/*
 * FUN_14000d8e8 at 14000d8e8
 * undefined __fastcall FUN_14000d8e8(ushort * param_1, LPCWSTR param_2)
 * Address ranges: 14000d8e8-14000da81
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_14000d8e8(ushort *param_1,LPCWSTR param_2)

{
  int iVar1;
  longlong lVar2;
  CHAR *pCVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 local_2638 [4];
  WCHAR local_2618 [264];
  CHAR local_2408 [1024];
  CHAR local_2008 [8184];
  undefined8 uStack_10;
  
  uStack_10 = 0x14000d905;
  FUN_14002538c(local_2618,(short *)param_1);
  PathAppendW(local_2618,L"dgVoodooSettings.ini");
  FUN_140024250(local_2638,local_2618,'\x01');
  uVar5 = 0xffffffff;
  WideCharToMultiByte(0,0x200,param_2,-1,local_2008,0x1ffe,(LPCSTR)0x0,(LPBOOL)0x0);
  iVar1 = FUN_140025350((ushort *)param_2,param_1);
  pCVar3 = local_2008;
  if (iVar1 == 0) {
    pCVar3 = "";
  }
  FUN_140024540(local_2408,"DataFolderRedirection = \"%s\"\n",pCVar3,uVar5);
  lVar2 = FUN_140024fd0(local_2408);
  FUN_140024470((longlong)local_2638,(DWORD)lVar2,local_2408,(DWORD *)0x0);
  FUN_140024470((longlong)local_2638,1,&DAT_140028730,(DWORD *)0x0);
  uVar5 = 0;
  FUN_140024470((longlong)local_2638,6,"[Cpl]\n",(DWORD *)0x0);
  pcVar4 = "false";
  if ((char)param_2[0x104] != '\0') {
    pcVar4 = "true";
  }
  FUN_140024540(local_2408,"ShowExtendedTabs = %s\n",pcVar4,uVar5);
  lVar2 = FUN_140024fd0(local_2408);
  FUN_140024470((longlong)local_2638,(DWORD)lVar2,local_2408,(DWORD *)0x0);
  FUN_140024470((longlong)local_2638,1,&DAT_140028730,(DWORD *)0x0);
  FUN_1400242d0(local_2638);
  return;
}

