import React from 'react';
import { Routes, Route, Navigate } from 'react-router-dom';
import styled, { createGlobalStyle } from 'styled-components';
import Home from './pages/Home';
import Fleet from './pages/Fleet';
import Detail from './pages/Detail';
import { Container } from './components/Layout';

// Global styles for a luxurious, levish design
const GlobalStyle = createGlobalStyle`
  body {
    font-family: 'Inter', sans-serif;
    background: linear-gradient(135deg, #0a0e27 0%, #1a1a2e 100%);
    color: #f0f0f0;
    margin: 0;
    padding: 0;
  }
  a { text-decoration: none; color: inherit; }
`;

const Header = styled.header`
  background: rgba(10, 14, 39, 0.95);
  padding: 1rem 2rem;
  box-shadow: 0 4px 12px rgba(0,0,0,0.3);
  display: flex; justify-content: space-between; align-items: center;
  position: sticky; top: 0; z-index: 1000;
`;

const Nav = styled.nav`
  a { font-weight: 500; margin-right: 1.5rem; transition: opacity 0.3s; }
  a:hover { opacity: 0.8; }
`;

const Footer = styled.footer`
  background: rgba(10, 14, 39, 0.95);
  color: #c0c0c0; text-align: center; padding: 1rem; font-size: 0.9rem;
`;

export default function App() {
  return (
    <>
      <Header>
        <Nav>
          <a href="/">Home</a>
          <a href="/fleet">Fleet</a>
        </Nav>
      </Header>
      <GlobalStyle />
      <Container>
        <Routes>
          <Route path="/" element={<Home />} />
          <Route path="/fleet" element={<Fleet />} />
          <Route path="/plane/:id" element={<Detail />} />
          <Route path="*" element={<Navigate to="/" replace />} />
        </Routes>
      </Container>
      <Footer>© 2026 AirFleet Showcase – All rights reserved.</Footer>
    </>
  );
}
